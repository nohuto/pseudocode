/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x180040C8C
 * Callers:
 *     ?InitializePrivilegedOperations@GamingOverlayExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x180040BC0 (-InitializePrivilegedOperations@GamingOverlayExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedForegroundOperations@@@23@@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@34@@Z @ 0x18006A7D0 (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Mi.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(
        const _GUID *interfaceId,
        IUnknown *privilegedOperations,
        Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *comPtr)
{
  __int64 v4; // rax
  IPrivilegedForegroundOperations *ptr; // rcx

  v4 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data1 )
    v4 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2.Data4;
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
    &GUID_6ec37be6_2b14_42f6_a784_9f0d47b222d2,
    (void **)&comPtr->ptr_);
  return 0LL;
}
