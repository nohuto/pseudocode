/*
 * XREFs of ?_GetSelectedItem@CWRLExecuteCommandBase@@IEAAJKAEBU_GUID@@PEAPEAX@Z @ 0x180193CF4
 * Callers:
 *     ?Execute@PackagedApplicationExecuteCommand@@UEAAJXZ @ 0x180193620 (-Execute@PackagedApplicationExecuteCommand@@UEAAJXZ.c)
 *     ?Execute@DevicesFlowExperienceFlow@@UEAAJXZ @ 0x180372730 (-Execute@DevicesFlowExperienceFlow@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CWRLExecuteCommandBase::_GetSelectedItem(
        CWRLExecuteCommandBase *this,
        unsigned int ppv,
        IShellItem *dwIndex,
        void **riid)
{
  int v6; // ebx
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+50h] [rbp+18h] BYREF

  spsi.ptr_ = dwIndex;
  *riid = 0LL;
  v6 = -2147024809;
  if ( this->_psiaSelection )
  {
    spsi.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
    v6 = this->_psiaSelection->GetItemAt(this->_psiaSelection, 0, (IShellItem **)&spsi);
    if ( v6 >= 0 )
      v6 = spsi.ptr_->QueryInterface(spsi.ptr_, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, riid);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spsi);
  }
  return (unsigned int)v6;
}
