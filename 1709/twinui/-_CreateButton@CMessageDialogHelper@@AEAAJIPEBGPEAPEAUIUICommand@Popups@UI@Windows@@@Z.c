/*
 * XREFs of ?_CreateButton@CMessageDialogHelper@@AEAAJIPEBGPEAPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801B74C8
 * Callers:
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1801B6964 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18005EAD4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x180081C24 (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018474C (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___ @ 0x1801B6548 (Microsoft--WRL--Details--Make_Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--.c)
 *     ??$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHostedActionHandler@Actions@ApplicationModel@Windows@@PEAVWeakRef@01@@Z @ 0x180345CCC (--$AsWeak@UIHostedActionHandler@Actions@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIHosted.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall CMessageDialogHelper::_CreateButton(
        CMessageDialogHelper *this,
        unsigned int id,
        wchar_t *pszButtonText,
        Windows::UI::Popups::IUICommand **ppUICommand)
{
  Microsoft::WRL::WeakRef *v7; // rax
  int v8; // ebx
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> > *v9; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *ptr; // rdi
  Windows::Foundation::IPropertyValue *v11; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *Reserved1; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::Details::Dummy v14; // r8
  Windows::UI::Popups::IUICommand *v15; // rbx
  __int64 v16; // rax
  Windows::UI::Popups::IUICommand *v17; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *v18; // rcx
  void (*v19)(void); // rax
  Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValue> spId; // [rsp+20h] [rbp-60h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spCommand; // [rsp+28h] [rbp-58h] BYREF
  Microsoft::WRL::WeakRef wrThis; // [rsp+30h] [rbp-50h] BYREF
  wchar_t *strRef; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommandInvokedHandler> spCallback; // [rsp+40h] [rbp-40h]
  __int64 v26; // [rsp+48h] [rbp-38h]
  Microsoft::WRL::Wrappers::HStringReference v27; // [rsp+50h] [rbp-30h] BYREF

  v26 = -2LL;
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
    v27.header_.Reserved.Reserved1 = wrThis.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v27);
    *(_QWORD *)&v27.header_.Reserved.Reserved2[8] = this;
    v9 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_15226909e3727a721200a4d44fc78132___1_Windows::UI::Popups::IUICommand_____ptr64___lambda_15226909e3727a721200a4d44fc78132___(
           (Microsoft::WRL::ComPtr<Microsoft::WRL::Details::DelegateArgTraits<long (__cdecl Windows::UI::Popups::IUICommandInvokedHandler::*)(Windows::UI::Popups::IUICommand *)>::DelegateInvokeHelper<Windows::UI::Popups::IUICommandInvokedHandler,<lambda_15226909e3727a721200a4d44fc78132>,-1,Windows::UI::Popups::IUICommand *> > *)&spId,
           (CMessageDialogHelper::_CreateButton::__l5::<lambda_15226909e3727a721200a4d44fc78132> *)&v27);
    ptr = v9->ptr_;
    spCallback.ptr_ = v9->ptr_;
    v9->ptr_ = 0LL;
    v11 = spId.ptr_;
    if ( spId.ptr_ )
    {
      spId.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)v11);
    }
    Reserved1 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)v27.header_.Reserved.Reserved1;
    if ( v27.header_.Reserved.Reserved1 )
    {
      v27.header_.Reserved.Reserved1 = 0LL;
      Release = (void (*)(void))Reserved1->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(Reserved1);
      else
        Release();
    }
    spCommand.ptr_ = 0LL;
    v27.hstr_ = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v27,
      RuntimeClass_Windows_UI_Popups_UICommand,
      0x1Cu,
      0x1Bu);
    v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
           v27.hstr_,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> >)&spCommand);
    v27.hstr_ = 0LL;
    if ( v8 >= 0 )
    {
      v15 = spCommand.ptr_;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v27, (const wchar_t **)&strRef, v14);
      v8 = v15->put_Label(v15, *(HSTRING__ **)(v16 + 24));
      v27.hstr_ = 0LL;
      if ( v8 >= 0 )
      {
        v8 = spCommand.ptr_->put_Invoked(spCommand.ptr_, ptr);
        if ( v8 >= 0 )
        {
          spId.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spId);
          LOWORD(v27.header_.Reserved.Reserved1) = 19;
          *(_DWORD *)&v27.header_.Reserved.Reserved2[8] = id;
          v8 = PropVariantToWinRTPropertyValue(
                 (const PROPVARIANT *const)&v27,
                 &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
                 (void **)&spId.ptr_);
          if ( v8 >= 0 )
          {
            v8 = spCommand.ptr_->put_Id(spCommand.ptr_, spId.ptr_);
            if ( v8 >= 0 )
            {
              v17 = spCommand.ptr_;
              spCommand.ptr_ = 0LL;
              *ppUICommand = v17;
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spId);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCommand);
    if ( ptr )
    {
      spCallback.ptr_ = 0LL;
      ptr->Release(ptr);
    }
  }
  v18 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)wrThis.ptr_;
  if ( wrThis.ptr_ )
  {
    wrThis.ptr_ = 0LL;
    v19 = (void (*)(void))v18->Release;
    if ( (char *)v19 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(v18);
    else
      v19();
  }
  return (unsigned int)v8;
}
