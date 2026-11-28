/*
 * XREFs of ?OnPreViewCreated@CPickerController@@UEAAJPEAUIShellView@@@Z @ 0x180337E50
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x18033725C (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CPickerController::OnPreViewCreated(CPickerController *this, IShellView *ppshv)
{
  Microsoft::WRL::ComPtr<IFilterCondition> spfc; // [rsp+58h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IFolderView2> spFolderView; // [rsp+60h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IFilterView> spfv; // [rsp+68h] [rbp+38h] BYREF

  spfv.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spfv);
  if ( ppshv->QueryInterface(ppshv, &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059, (void **)&spfv) >= 0 )
  {
    spfc.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spfc);
    if ( (int)CViewFilterFactory::GetViewFilterCondition(&this->_viewFilterFactory, (const _GUID *)0x389, &spfc.ptr_) >= 0 )
      spfv.ptr_->FilterByCondition(spfv.ptr_, spfc.ptr_);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spfc);
  }
  spFolderView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFolderView);
  if ( ppshv->QueryInterface(ppshv, &GUID_1af3a467_214f_4298_908e_06b03e0b39f9, (void **)&spFolderView) >= 0 )
    spFolderView.ptr_->SetSortColumns(spFolderView.ptr_, &this->_scCurrent, 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spFolderView);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spfv);
  return 0LL;
}
