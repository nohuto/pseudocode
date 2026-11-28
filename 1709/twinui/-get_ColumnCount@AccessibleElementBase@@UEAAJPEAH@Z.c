/*
 * XREFs of ?get_ColumnCount@AccessibleElementBase@@UEAAJPEAH@Z @ 0x180309C30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18015E2C0 (-_GetElement@AccessibleElementBase@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall AccessibleElementBase::get_ColumnCount(AccessibleElementBase *this, int *pRetVal)
{
  int Element; // ebx
  Microsoft::WRL::ComPtr<ISwitchItemGrid> spGrid; // [rsp+30h] [rbp+8h] BYREF

  *pRetVal = 0;
  spGrid.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  Element = AccessibleElementBase::_GetElement(
              (AccessibleElementBase *)((char *)this - 72),
              &GUID_32fb1eed_1f54_4f39_8ace_bc73caac51e2,
              (void **)&spGrid.ptr_);
  if ( Element >= 0 )
  {
    *pRetVal = spGrid.ptr_->GetColumnCount(spGrid.ptr_);
    Element = 0;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spGrid);
  return (unsigned int)Element;
}
