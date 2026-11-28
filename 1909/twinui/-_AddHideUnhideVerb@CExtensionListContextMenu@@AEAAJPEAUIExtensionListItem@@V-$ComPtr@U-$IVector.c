/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18013CE78
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x18013CD30 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180008780 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003365C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180071140 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x18007B0A4 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0438 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersiveIconBroker@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180113DF0 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersi.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x1801141E8 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180121D98 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18013B710 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013C840 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___ @ 0x18013C94C (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013C94C.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___ @ 0x18013C9B0 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013C9B0.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801E6F3C (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  __int64 *v6; // rax
  int v7; // ebx
  __int64 v8; // r8
  const WCHAR *v9; // r14
  int v10; // eax
  unsigned __int16 *v11; // rbx
  struct Windows::UI::Popups::IUICommand *v12; // r8
  wchar_t *v13; // rcx
  volatile int *v14; // rdx
  unsigned __int16 *v15; // rbx
  __int64 v16; // rsi
  _QWORD *v17; // rax
  _QWORD *v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  volatile int *v21; // rdx
  volatile int *v22; // rdx
  unsigned __int16 v24[2]; // [rsp+30h] [rbp-29h] BYREF
  int v25; // [rsp+34h] [rbp-25h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-21h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-19h] BYREF
  unsigned __int16 *v28; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29; // [rsp+50h] [rbp-9h]
  HSTRING string[4]; // [rsp+68h] [rbp+Fh] BYREF

  v26 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v7 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v6,
         (__int64 *)&v26);
  if ( v7 >= 0 )
  {
    v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v25);
    if ( v7 >= 0 )
    {
      v9 = 0LL;
      v7 = -2147467259;
      memset(string, 0, 24);
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v25 != 0) + 8903,
             v8,
             (const unsigned __int16 **)&v27,
             v24) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                (__int64)v27,
                v24[0]);
        v9 = (const WCHAR *)string[0];
        v7 = v10;
      }
      if ( v7 < 0 )
        goto LABEL_33;
      v11 = v26;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v28, v9);
      v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v11 + 56LL))(v11, v28);
      if ( v7 < 0 )
        goto LABEL_33;
      v13 = L"UnhideMenuItem";
      if ( !v25 )
        v13 = L"HideMenuItem";
      v7 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v13, v26, v12);
      if ( v7 < 0 )
        goto LABEL_33;
      v27 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
      if ( v25 )
      {
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
            a1,
            v14);
        v15 = v26;
        v28 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
        v29 = a1;
        v16 = a1;
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v17 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = 0LL;
        if ( !v17 )
          goto LABEL_24;
        v19 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_b28bfc11e543be8c4c2411ef927e3b95___1_Windows::UI::Popups::IUICommand___(
                v17,
                &v28);
      }
      else
      {
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v15 = v26;
        v28 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v28);
        v29 = a1;
        v16 = a1;
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v20 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        v18 = 0LL;
        if ( !v20 )
          goto LABEL_24;
        v19 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_8f1a302931d48d9ba4f75673ecaa585f___1_Windows::UI::Popups::IUICommand___(
                v20,
                &v28);
      }
      v16 = v29;
      v18 = v19;
LABEL_24:
      v7 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v15 + 72LL))(v15, v18);
      if ( v18 )
        (*(void (__fastcall **)(_QWORD *))(*v18 + 16LL))(v18);
      if ( v16 )
      {
        v29 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
          v16,
          v21);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
          a1,
          v22);
      if ( v7 >= 0 )
        v7 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v26);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
LABEL_33:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)v7;
}
