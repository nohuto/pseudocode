/*
 * XREFs of ??1?$unique_ptr@V_Facet_base@std@@U?$default_delete@V_Facet_base@std@@@2@@std@@QEAA@XZ @ 0x180053848
 * Callers:
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$1 @ 0x180052E48 (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::AsimovUploadQueue::AsimovUploadQueue_::_1_::dtor$10 @ 0x180052EDC (_Microsoft--Diagnostics--AsimovUploadQueue--AsimovUploadQueue_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::LifetimeManager::InitializeInProc_::_1_::dtor$15 @ 0x1800870F8 (_Microsoft--Diagnostics--LifetimeManager--InitializeInProc_--_1_--dtor$15.c)
 *     _std::use_facet_std::ctype_wchar_t____::_1_::dtor$1 @ 0x180109879 (_std--use_facet_std--ctype_wchar_t____--_1_--dtor$1.c)
 *     _std::use_facet_std::collate_wchar_t____::_1_::dtor$1 @ 0x18017C793 (_std--use_facet_std--collate_wchar_t____--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$2 @ 0x1801DDAC7 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$4 @ 0x1801DDAF0 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$4.c)
 *     _Microsoft::Diagnostics::TenantManager::TenantManager_::_1_::dtor$6 @ 0x1801DDB19 (_Microsoft--Diagnostics--TenantManager--TenantManager_--_1_--dtor$6.c)
 *     _Concurrency::details::_TaskProcHandle::_RunChoreBridge_::_1_::dtor$0 @ 0x1802007D0 (_Concurrency--details--_TaskProcHandle--_RunChoreBridge_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::UserIdentityCache::ImpersonateAndRetrieveIdentity_::_1_::dtor$3 @ 0x1802485CC (_Microsoft--Diagnostics--UserIdentityCache--ImpersonateAndRetrieveIdentity_--_1_--dtor$3.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::unique_ptr<std::_Facet_base>::~unique_ptr<std::_Facet_base>(
        __int64 (__fastcall ****a1)(_QWORD, __int64))
{
  __int64 (__fastcall ***v1)(_QWORD, __int64); // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return (**v1)(v1, 1LL);
  return result;
}
