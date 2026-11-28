/*
 * XREFs of ??1?$unique_ptr@VIProxySource@Diagnostics@Microsoft@@U?$default_delete@VIProxySource@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004C5A8
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$0 @ 0x18004C0AC (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::dtor$7 @ 0x18004C123 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$1 @ 0x18006B4B6 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$10 @ 0x18006B54A (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeAgent_::_1_::dtor$7 @ 0x18008E1B1 (_Microsoft--Diagnostics--LifetimeManager--InitializeAgent_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeHost_::_1_::dtor$17 @ 0x180090B7C (_Microsoft--Diagnostics--LifetimeManager--InitializeHost_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$5 @ 0x180091753 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$15 @ 0x18009179B (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProcAgent_::_1_::dtor$3 @ 0x180091A36 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProcAgent_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$0 @ 0x18009E557 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$0.c)
 *     _Concurrency::details::_TaskProcHandle::_RunChoreBridge_::_1_::dtor$0 @ 0x1800F6A80 (_Concurrency--details--_TaskProcHandle--_RunChoreBridge_--_1_--dtor$0.c)
 *     _std::use_facet_std::collate_wchar_t____::_1_::dtor$1 @ 0x1801763F7 (_std--use_facet_std--collate_wchar_t____--_1_--dtor$1.c)
 *     _std::use_facet_std::ctype_wchar_t____::_1_::dtor$1 @ 0x1801764F1 (_std--use_facet_std--ctype_wchar_t____--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$2 @ 0x1801D4AA4 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$4 @ 0x1801D4ACD (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$0 @ 0x18021A49C (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::ProxyConfig::ProxyConfig_::_1_::dtor$3 @ 0x18021A4C4 (_Microsoft--Diagnostics--ProxyConfig--ProxyConfig_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$3 @ 0x180228559 (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_ptr<Microsoft::Diagnostics::IProxySource>::~unique_ptr<Microsoft::Diagnostics::IProxySource>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
