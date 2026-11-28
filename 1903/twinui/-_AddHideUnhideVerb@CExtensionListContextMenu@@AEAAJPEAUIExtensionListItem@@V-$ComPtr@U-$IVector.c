/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18013BFC8
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x18013BE80 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007CD4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008F10 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationViewChangeListener@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180030230 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIApplicationView.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x180036DC4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18013A870 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013B998 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___ @ 0x18013BAA4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013BAA4.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___ @ 0x18013BB08 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013BB08.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801E839C (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(
        CExtensionListContextMenu *this,
        IExtensionListItem *peli,
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *> > spCommandList)
{
  HSTRING__ **v6; // rax
  int v7; // ebx
  unsigned __int16 v8; // r8
  wchar_t *pszStringData; // r14
  int v10; // eax
  Windows::UI::Popups::IUICommand *ptr; // rbx
  const wchar_t *v12; // rcx
  volatile int *p_refcount; // rbx
  Windows::UI::Popups::IUICommand *v14; // r14
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *v15; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v16; // rsi
  Windows::UI::Popups::IUICommandInvokedHandler *v17; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v18; // rcx
  Microsoft::WRL::ComPtr<IImmersiveWindowManager> *v19; // rcx
  Windows::UI::Popups::IUICommand *v20; // r14
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *v21; // rax
  Windows::UI::Popups::IUICommandInvokedHandler *v22; // rsi
  Windows::UI::Popups::IUICommandInvokedHandler *v23; // rax
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *v24; // rcx
  wchar_t v26[2]; // [rsp+30h] [rbp-69h] BYREF
  int fHidden; // [rsp+34h] [rbp-65h] BYREF
  Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand> spcToggleHidden; // [rsp+38h] [rbp-61h] BYREF
  CExtensionListContextMenu::_AddHideUnhideVerb::__l20::<lambda_b28bfc11e543be8c4c2411ef927e3b95> v29; // [rsp+40h] [rbp-59h] BYREF
  CExtensionListContextMenu::_AddHideUnhideVerb::__l22::<lambda_8f1a302931d48d9ba4f75673ecaa585f> v30; // [rsp+50h] [rbp-49h] BYREF
  Microsoft::WRL::ComPtr<IExtensionListItem> speli; // [rsp+60h] [rbp-39h] BYREF
  wchar_t *plen; // [rsp+68h] [rbp-31h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszLabel; // [rsp+70h] [rbp-29h] BYREF
  Windows::Internal::StringReference v34; // [rsp+88h] [rbp-11h] BYREF
  Windows::Internal::StringReference v35; // [rsp+A8h] [rbp+Fh] BYREF

  spcToggleHidden.ptr_ = 0LL;
  Windows::Internal::StringReference::StringReference(
    &v35,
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
             (HMODULE)&CLSID_OpenControlPanel,
             (fHidden != 0) + 8903,
             v8,
             (const wchar_t **)&plen,
             v26) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                &spszLabel,
                plen,
                v26[0]);
        pszStringData = spszLabel._pszStringData;
        v7 = v10;
      }
      if ( v7 >= 0 )
      {
        ptr = spcToggleHidden.ptr_;
        Windows::Internal::StringReference::_ConstructorHelper(&v34, pszStringData);
        v7 = ptr->put_Label(ptr, v34._hstring);
        if ( v7 >= 0 )
        {
          v12 = L"UnhideMenuItem";
          if ( !fHidden )
            v12 = L"HideMenuItem";
          v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand(v12, spcToggleHidden.ptr_);
          if ( v7 >= 0 )
          {
            speli.ptr_ = peli;
            Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&speli);
            p_refcount = &this->refcount_;
            if ( fHidden )
            {
              if ( this )
                _InterlockedIncrement(p_refcount);
              v14 = spcToggleHidden.ptr_;
              v29.speli.ptr_ = peli;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v29);
              v29.spThis.ptr_ = this;
              if ( this )
                _InterlockedIncrement(p_refcount);
              v15 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)operator new(0x20uLL, &std::nothrow);
              v16 = 0LL;
              if ( v15 )
              {
                Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___(
                  v15,
                  &v29);
                v16 = v17;
              }
              v7 = v14->put_Invoked(v14, v16);
              if ( v16 )
                v16->Release(v16);
              v18 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)v29.spThis.ptr_;
              if ( v29.spThis.ptr_ )
              {
                v29.spThis.ptr_ = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v18);
              }
              v19 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v29;
            }
            else
            {
              if ( this )
                _InterlockedIncrement(p_refcount);
              v20 = spcToggleHidden.ptr_;
              v30.speli.ptr_ = peli;
              Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((Microsoft::WRL::ComPtr<CRefCountedObject<CAutoHandle<HBITMAP__ *> > > *)&v30);
              v30.spThis.ptr_ = this;
              if ( this )
                _InterlockedIncrement(p_refcount);
              v21 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::UI::Popups::IUICommandInvokedHandler> *)operator new(0x20uLL, &std::nothrow);
              v22 = 0LL;
              if ( v21 )
              {
                Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___(
                  v21,
                  &v30);
                v22 = v23;
              }
              v7 = v20->put_Invoked(v20, v22);
              if ( v22 )
                v22->Release(v22);
              v24 = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)v30.spThis.ptr_;
              if ( v30.spThis.ptr_ )
              {
                v30.spThis.ptr_ = 0LL;
                Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release(v24);
              }
              v19 = (Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&v30;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v19);
            if ( this )
              Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IApplicationViewChangeListener>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ILambda> *)this);
            if ( v7 >= 0 )
              v7 = (*((__int64 (__fastcall **)(Windows::Foundation::Collections::IVector<Windows::UI::Popups::IUICommand *>_vtbl *, Windows::UI::Popups::IUICommand *))spCommandList.ptr_->QueryInterface
                    + 13))(
                     spCommandList.ptr_->__vftable,
                     spcToggleHidden.ptr_);
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&speli);
          }
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszLabel);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)&spcToggleHidden);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<IImmersiveWindowManager> *)spCommandList.ptr_);
  return (unsigned int)v7;
}
