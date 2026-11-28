/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedArrangementOperations@@@WRL@Microsoft@@@Z @ 0x1800627F0
 * Callers:
 *     ?InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180063F60 (-InitializePrivilegedOperations@RemoteAppBrokerFactory@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations>,>(
        const _GUID *interfaceId,
        IUnknown *privilegedOperations,
        Microsoft::WRL::ComPtr<IPrivilegedArrangementOperations> *comPtr)
{
  __int64 v4; // rax
  IPrivilegedArrangementOperations *ptr; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_bf813bd9_98b6_45da_a60e_ac905433da90.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_bf813bd9_98b6_45da_a60e_ac905433da90.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_bf813bd9_98b6_45da_a60e_ac905433da90.Data4;
  if ( v4 )
    return 2147500033LL;
  ptr = comPtr->ptr_;
  if ( comPtr->ptr_ )
  {
    comPtr->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  privilegedOperations->QueryInterface(
    privilegedOperations,
    &GUID_bf813bd9_98b6_45da_a60e_ac905433da90,
    (void **)&comPtr->ptr_);
  return 0LL;
}
