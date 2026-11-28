/*
 * XREFs of ?FileUpdateNeedsUserInput@CFilePickerController@@UEAAJXZ @ 0x180345050
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?_RegisterForPLMNotifications@CPickerController@@IEAAJXZ @ 0x18033B928 (-_RegisterForPLMNotifications@CPickerController@@IEAAJXZ.c)
 *     ?ShowCFD@CFilePickerController@@AEAAJXZ @ 0x180351930 (-ShowCFD@CFilePickerController@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilePickerController::FileUpdateNeedsUserInput(CFilePickerController *this)
{
  IBackgroundActivator *ptr; // rbx
  HRESULT v3; // eax
  unsigned int v4; // ebx
  unsigned int v5; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IShellView> view; // [rsp+40h] [rbp+8h] BYREF

  *(_WORD *)&this->_fRequestUserInputAlreadyProcessed = 257;
  CPickerController::_RegisterForPLMNotifications(&this->Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Details::ImplementsMarker<CPickerController> >,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost> >,CPickerController> >);
  view.ptr_ = 0LL;
  ptr = this->m_backgroundActivator.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  v3 = ptr->QueryActivatedApplication(ptr, &GUID_000214e3_0000_0000_c000_000000000046, (void **)&view.ptr_);
  v4 = v3;
  if ( v3 >= 0 )
  {
    v3 = view.ptr_->DestroyViewWindow(view.ptr_);
    v4 = v3;
    if ( v3 >= 0 )
    {
      v3 = CFilePickerController::ShowCFD(this);
      v4 = v3;
      if ( v3 >= 0 )
      {
        v4 = 0;
        goto LABEL_9;
      }
      v5 = 1140;
    }
    else
    {
      v5 = 1138;
    }
  }
  else
  {
    v5 = 1137;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\picker\\filepickercontroller.cpp", v3);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&view);
  return v4;
}
