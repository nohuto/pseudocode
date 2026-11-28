/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x180184DAC
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x180184C10 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18005E940 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180063708 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18018372C (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18018474C (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x1801847E8 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICommandInvokedH.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand_____ptr64)___ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_ @ 0x180184848 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_180184848.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$IAsyncOperationCompletedHandler@PEAUIInspectable@@@Foundation@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180184D60 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U-$I_ea_180184D60.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x180228744 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(
        CExtensionListContextMenu *this,
        IExtensionListItem *peli,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommandList)
{
  HSTRING__ **v6; // rax
  int v7; // esi
  unsigned __int16 v8; // r8
  wchar_t *pszStringData; // r15
  int v10; // eax
  Windows::UI::Popups::IUICommand *ptr; // rbx
  const wchar_t *v12; // rcx
  Windows::UI::Popups::IUICommand *v13; // rsi
  CExtensionListContextMenu *v14; // r14
  Windows::UI::Popups::IUICommandInvokedHandler *v15; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *v16; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v17; // rax
  Microsoft::WRL::ComPtr<ITaskService> *v18; // rcx
  Windows::UI::Popups::IUICommand *v19; // rsi
  CExtensionListContextMenu *v20; // r14
  Windows::UI::Popups::IUICommandInvokedHandler *v21; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *v22; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v23; // rax
  unsigned __int16 v25[2]; // [rsp+30h] [rbp-69h] BYREF
  int fHidden; // [rsp+34h] [rbp-65h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spcToggleHidden; // [rsp+38h] [rbp-61h] BYREF
  CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_7503ab753d626a6ec463ee32462e11ca> v28; // [rsp+40h] [rbp-59h] BYREF
  CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_70a703ea760f7f918692fc720bdc5274> v29; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+60h] [rbp-39h] BYREF
  wchar_t *plen; // [rsp+68h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLabel; // [rsp+70h] [rbp-29h] BYREF
  Windows::Internal::StringReference v33; // [rsp+88h] [rbp-11h] BYREF
  Windows::Internal::StringReference v34; // [rsp+A8h] [rbp+Fh] BYREF

  spcToggleHidden.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v34,
    (const wchar_t (*)[28])RuntimeClass_Windows_UI_Popups_UICommand);
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> >)&spcToggleHidden);
  if ( v7 >= 0 )
  {
    v7 = peli->GetHiddenState(peli, &fHidden);
    if ( v7 >= 0 )
    {
      pszStringData = 0LL;
      v7 = -2147467259;
      memset(&spszLabel, 0, sizeof(spszLabel));
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HMODULE)&LInf,
             (fHidden != 0) + 8903,
             v8,
             (const wchar_t **)&plen,
             v25) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszLabel,
                plen,
                v25[0]);
        pszStringData = spszLabel._pszStringData;
        v7 = v10;
      }
      if ( v7 >= 0 )
      {
        ptr = spcToggleHidden.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v33, pszStringData);
        v7 = ptr->put_Label(ptr, v33._hstring);
        if ( v7 >= 0 )
        {
          v12 = L"UnhideMenuItem";
          if ( !fHidden )
            v12 = L"HideMenuItem";
          v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand(v12, spcToggleHidden.ptr_);
          if ( v7 >= 0 )
          {
            speli.ptr_ = peli;
            Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&speli);
            if ( fHidden )
            {
              if ( this )
                _InterlockedIncrement(&this->refcount_);
              v13 = spcToggleHidden.ptr_;
              v28.speli.ptr_ = peli;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v28);
              v28.spThis.ptr_ = this;
              v14 = this;
              if ( this )
              {
                _InterlockedIncrement(&this->refcount_);
                v14 = v28.spThis.ptr_;
              }
              v15 = 0LL;
              v16 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)operator new(0x20uLL, &std::nothrow);
              if ( v16 )
              {
                Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_7503ab753d626a6ec463ee32462e11ca___1_Windows::UI::Popups::IUICommand_____ptr64_(
                  v16,
                  &v28);
                v14 = v28.spThis.ptr_;
                v15 = v17;
              }
              v7 = v13->put_Invoked(v13, v15);
              if ( v15 )
                v15->Release(v15);
              if ( v14 )
              {
                v28.spThis.ptr_ = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)v14);
              }
              v18 = (Microsoft::WRL::ComPtr<ITaskService> *)&v28;
            }
            else
            {
              if ( this )
                _InterlockedIncrement(&this->refcount_);
              v19 = spcToggleHidden.ptr_;
              v29.speli.ptr_ = peli;
              Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v29);
              v29.spThis.ptr_ = this;
              v20 = this;
              if ( this )
              {
                _InterlockedIncrement(&this->refcount_);
                v20 = v29.spThis.ptr_;
              }
              v21 = 0LL;
              v22 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)operator new(0x20uLL, &std::nothrow);
              if ( v22 )
              {
                Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand_____ptr64____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_70a703ea760f7f918692fc720bdc5274___1_Windows::UI::Popups::IUICommand_____ptr64_(
                  v22,
                  &v29);
                v20 = v29.spThis.ptr_;
                v21 = v23;
              }
              v7 = v19->put_Invoked(v19, v21);
              if ( v21 )
                v21->Release(v21);
              if ( v20 )
              {
                v29.spThis.ptr_ = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)v20);
              }
              v18 = (Microsoft::WRL::ComPtr<ITaskService> *)&v29;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Foundation::IAsyncOperationCompletedHandler<IInspectable *>>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAppLayoutItemEnum> *)this);
            if ( v7 >= 0 )
              v7 = (*((__int64 (__fastcall **)(Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *>_vtbl *, Windows::UI::Popups::IUICommand *))spCommandList.ptr_->QueryInterface
                    + 13))(
                     spCommandList.ptr_->__vftable,
                     spcToggleHidden.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&speli);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLabel);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spcToggleHidden);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)spCommandList.ptr_);
  return (unsigned int)v7;
}
