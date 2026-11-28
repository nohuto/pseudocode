/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x18016B548
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18016A884 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009890 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180064C70 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800689E4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18006A9F0 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x1800A1774 (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013B998 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand_____lambda_48f03e61741d85dde7999758d1807eca___ @ 0x18016A348 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        unsigned int id,
        wchar_t *pszButtonText,
        Windows::UI::Popups::IUICommand **ppUICommand)
{
  Microsoft::WRL::WeakRef *v7; // rax
  int v8; // ebx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_48f03e61741d85dde7999758d1807eca>,-1,Windows::UI::Popups::IUICommand *> > *v9; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *ptr; // rdi
  Windows::Foundation::IPropertyValue *v11; // rcx
  Microsoft::WRL::Details::Dummy v12; // r8
  Windows::UI::Popups::IUICommand *v13; // rbx
  __int64 v14; // rax
  Windows::UI::Popups::IUICommand *v15; // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> spId; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spCommand; // [rsp+28h] [rbp-31h] BYREF
  Microsoft::WRL::WeakRef wrThis; // [rsp+30h] [rbp-29h] BYREF
  PROPVARIANT v20; // [rsp+38h] [rbp-21h] BYREF
  wchar_t *strRef; // [rsp+50h] [rbp-9h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> spCallback; // [rsp+58h] [rbp-1h]
  __int64 v23; // [rsp+60h] [rbp+7h]
  Microsoft::WRL::Wrappers::HStringReference v24; // [rsp+68h] [rbp+Fh] BYREF

  v23 = -2LL;
  strRef = pszButtonText;
  *ppUICommand = 0LL;
  wrThis.ptr_ = 0LL;
  spId.ptr_ = (Windows::Foundation::IPropertyValue *)&wrThis;
  v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spId);
  v8 = Microsoft::WRL::AsWeak<Windows::ApplicationModel::Actions::IHostedActionHandler>(
         (CDataTransferBrokerCallbacks *)this,
         v7);
  if ( v8 >= 0 )
  {
    *(Microsoft::WRL::WeakRef *)&v20.vt = wrThis;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v20);
    v20.decVal.Lo64 = (unsigned __int64)this;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_48f03e61741d85dde7999758d1807eca___1_Windows::UI::Popups::IUICommand_____lambda_48f03e61741d85dde7999758d1807eca___(
           (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_48f03e61741d85dde7999758d1807eca>,-1,Windows::UI::Popups::IUICommand *> > *)&spId,
           (CMessageDialogHelper::_CreateButton::__l5::<lambda_48f03e61741d85dde7999758d1807eca> *)&v20);
    ptr = v9->ptr_;
    spCallback.ptr_ = v9->ptr_;
    v9->ptr_ = 0LL;
    v11 = spId.ptr_;
    if ( spId.ptr_ )
    {
      spId.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)v11);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v20);
    spCommand.ptr_ = 0LL;
    v24.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v24,
      RuntimeClass_Windows_UI_Popups_UICommand,
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v24.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> >)&spCommand);
    v24.hstr_ = 0LL;
    if ( v8 >= 0 )
    {
      v13 = spCommand.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v24, (const wchar_t **)&strRef, v12);
      v8 = v13->put_Label(v13, *(HSTRING__ **)(v14 + 24));
      v24.hstr_ = 0LL;
      if ( v8 >= 0 )
      {
        v8 = spCommand.ptr_->put_Invoked(spCommand.ptr_, ptr);
        if ( v8 >= 0 )
        {
          spId.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spId);
          v20.vt = 19;
          v20.decVal.Lo32 = id;
          v8 = PropVariantToWinRTPropertyValue(&v20, &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62, (void **)&spId.ptr_);
          if ( v8 >= 0 )
          {
            v8 = spCommand.ptr_->put_Id(spCommand.ptr_, spId.ptr_);
            if ( v8 >= 0 )
            {
              v15 = spCommand.ptr_;
              spCommand.ptr_ = 0LL;
              *ppUICommand = v15;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spId);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spCommand);
    if ( ptr )
    {
      spCallback.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wrThis);
  return (unsigned int)v8;
}
