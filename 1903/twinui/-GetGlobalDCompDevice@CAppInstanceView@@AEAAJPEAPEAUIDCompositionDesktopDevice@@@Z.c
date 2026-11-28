/*
 * XREFs of ?GetGlobalDCompDevice@CAppInstanceView@@AEAAJPEAPEAUIDCompositionDesktopDevice@@@Z @ 0x180316734
 * Callers:
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18031D924 (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInstanceView::GetGlobalDCompDevice(CAppInstanceView *this, IDCompositionDesktopDevice **device)
{
  int Service; // eax
  unsigned int v5; // ebx
  unsigned int v6; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<ICompositionManager> manager; // [rsp+40h] [rbp+8h] BYREF

  *device = 0LL;
  manager.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&manager);
  Service = IUnknown_QueryService(
              this->_spunkSite.ptr_,
              &IID_IFilePickerInternal,
              &GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf,
              (void **)&manager.ptr_);
  v5 = Service;
  if ( Service >= 0 )
  {
    Service = manager.ptr_->GetGlobalDCompDevice(manager.ptr_, device);
    v5 = Service;
    if ( Service >= 0 )
    {
      v5 = 0;
      goto LABEL_7;
    }
    v6 = 1942;
  }
  else
  {
    v6 = 1941;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\picker\\apptoapp\\appinstview.cpp", Service);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&manager);
  return v5;
}
