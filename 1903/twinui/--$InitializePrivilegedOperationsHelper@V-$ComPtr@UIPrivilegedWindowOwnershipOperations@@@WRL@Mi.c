/*
 * XREFs of ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@V?$ComPtr@UIPrivilegedForegroundOperations@@@23@@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedWindowOwnershipOperations@@@WRL@Microsoft@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@34@@Z @ 0x18006A7D0
 * Callers:
 *     ?InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004A280 (-InitializePrivilegedOperations@DialogManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ?InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z @ 0x18004A2A0 (-InitializePrivilegedOperations@ModalWindowExperienceManager@@UEAAJAEBU_GUID@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??$InitializePrivilegedOperationsHelper@V?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@$$V@@YAJAEBU_GUID@@PEAUIUnknown@@AEAV?$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microsoft@@@Z @ 0x180040C8C (--$InitializePrivilegedOperationsHelper@V-$ComPtr@UIPrivilegedForegroundOperations@@@WRL@Microso.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations>,Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>>(
        const _GUID *interfaceId,
        IUnknown *privilegedOperations,
        Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *comPtr,
        Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *<remainder_0>)
{
  __int64 v5; // rax
  IPrivilegedWindowOwnershipOperations *ptr; // rcx

  v5 = *(_QWORD *)&interfaceId->Data1 - *(_QWORD *)&GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data1;
  if ( *(_QWORD *)&interfaceId->Data1 == *(_QWORD *)&GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data1 )
    v5 = *(_QWORD *)interfaceId->Data4 - *(_QWORD *)GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c.Data4;
  if ( v5 )
    return InitializePrivilegedOperationsHelper<Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations>,>(
             interfaceId,
             privilegedOperations,
             <remainder_0>);
  ptr = comPtr->ptr_;
  if ( comPtr->ptr_ )
  {
    comPtr->ptr_ = 0LL;
    ((void (__fastcall *)(IPrivilegedWindowOwnershipOperations *, IUnknown *, Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *, Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *))ptr->Release)(
      ptr,
      privilegedOperations,
      comPtr,
      <remainder_0>);
  }
  ((void (__fastcall *)(IUnknown *, GUID *, Microsoft::WRL::ComPtr<IPrivilegedWindowOwnershipOperations> *, Microsoft::WRL::ComPtr<IPrivilegedForegroundOperations> *))privilegedOperations->QueryInterface)(
    privilegedOperations,
    &GUID_dabc92eb_d18f_4af0_b663_49d5cec7765c,
    comPtr,
    <remainder_0>);
  return 0LL;
}
