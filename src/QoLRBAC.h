/* This file is part of Project SkyFire. See LICENSE.md for copyright information. */
#pragma once
#include "AccountMgr.h"
#include "Config.h"

namespace QoLRBAC
{
    enum Permission : uint32
    {
        ROOT = 10400,
        RELOAD = 10401,
        GEAR = 10402,
        RIDING = 10403,
    };

    inline void Register()
    {
        sAccountMgr->RegisterModulePermissions("mod-qol", {
            {ROOT, "Command: qol (mod-qol)", AccountMgr::GetModulePermissionSecurity("QoL.RBAC.Root", 1)},
            {RELOAD, "Command: qol reload (mod-qol)", AccountMgr::GetModulePermissionSecurity("QoL.RBAC.Reload", 1)},
            {GEAR, "Command: gear (mod-qol)", AccountMgr::GetModulePermissionSecurity("QoL.RBAC.Gear", 1)},
            {RIDING, "Command: qol riding (mod-qol)", AccountMgr::GetModulePermissionSecurity("QoL.RBAC.Riding", 1)},
        });
    }
}
