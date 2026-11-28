/*
 * XREFs of ?_AddHideUnhideVerb@CExtensionListContextMenu@@AEAAJPEAUIExtensionListItem@@V?$ComPtr@U?$IVector@PEAUIUICommand@Popups@UI@Windows@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Z @ 0x18013E67C
 * Callers:
 *     ?QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CONTEXT_MENU_COMMANDS@@PEAUIPopupMenu@Popups@UI@Windows@@@Z @ 0x18013E530 (-QueryContextMenu@CExtensionListContextMenu@@UEAAJPEAUIExtensionListItem@@W4tagEXTENSION_LIST_CO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011814 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180013060 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDispatcher@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180016C20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAsyncCallbackDi.c)
 *     ?_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z @ 0x1800272E0 (-_ConstructorHelper@StringReference@Internal@Windows@@AEAAXPEBG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006AC88 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B2C0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B6D40 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B7028 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?AddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersiveIconBroker@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180110970 (-AddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIRemoteAppImmersi.c)
 *     ?InternalAddRef@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTransferBrokerFetchHandler@@@Details@WRL@Microsoft@@IEAAKXZ @ 0x180111134 (-InternalAddRef@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIDataTran.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801234C8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$?0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z @ 0x18013CE30 (--$-0$0BM@@StringReference@Internal@Windows@@QEAA@AEAY0BM@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18013DEC8 (--$ActivateInstance@V-$ComPtr@UIUICommand@Popups@UI@Windows@@@WRL@Microsoft@@@Foundation@Windows.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___ @ 0x18013DF70 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICommandInvokedH.c)
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::UI::Popups::IUICommandInvokedHandler::_)(Windows::UI::Popups::IUICommand__)_::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___ @ 0x18013DFD4 (Microsoft--WRL--Details--DelegateArgTraits_long_(__cdecl_Windows--UI--Popups--IUICo_ea_18013DFD4.c)
 *     ?SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z @ 0x1801CB574 (-SetStringIdOnUICommand@ImmersivePopupMenuHelpers@@YAJPEBGPEAUIUICommand@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CExtensionListContextMenu::_AddHideUnhideVerb(__int64 a1, unsigned __int16 *a2, __int64 *a3)
{
  _QWORD *v5; // r12
  __int64 *v7; // rax
  int v8; // ebx
  __int64 v9; // r8
  const WCHAR *v10; // rsi
  int v11; // eax
  unsigned __int16 *v12; // rbx
  struct Windows::UI::Popups::IUICommand *v13; // r8
  wchar_t *v14; // rcx
  volatile int *v15; // rdx
  unsigned __int16 *v16; // rbx
  unsigned __int16 *v17; // rsi
  __int64 v18; // r14
  _QWORD *v19; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  volatile int *v22; // rdx
  unsigned __int16 v24[2]; // [rsp+30h] [rbp-39h] BYREF
  int v25; // [rsp+34h] [rbp-35h] BYREF
  unsigned __int16 *v26; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v27; // [rsp+40h] [rbp-29h] BYREF
  __int64 v28; // [rsp+48h] [rbp-21h]
  HSTRING string[4]; // [rsp+60h] [rbp-9h] BYREF

  v5 = 0LL;
  v26 = 0LL;
  v7 = (__int64 *)Windows::Internal::StringReference::StringReference(string, L"Windows.UI.Popups.UICommand");
  v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::UI::Popups::IUICommand>>(
         *v7,
         (__int64 *)&v26);
  if ( v8 >= 0 )
  {
    v8 = (*(__int64 (__fastcall **)(unsigned __int16 *, int *))(*(_QWORD *)a2 + 64LL))(a2, &v25);
    if ( v8 >= 0 )
    {
      memset(string, 0, 24);
      v10 = 0LL;
      v8 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             (v25 != 0) + 8903,
             v9,
             (const unsigned __int16 **)&v27,
             v24) )
      {
        v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)string,
                (__int64)v27,
                v24[0]);
        v10 = (const WCHAR *)string[0];
        v8 = v11;
      }
      if ( v8 < 0 )
        goto LABEL_35;
      v12 = v26;
      Windows::Internal::StringReference::_ConstructorHelper((Windows::Internal::StringReference *)&v27, v10);
      v8 = (*(__int64 (__fastcall **)(unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v12 + 56LL))(v12, v27);
      if ( v8 < 0 )
        goto LABEL_35;
      v14 = L"UnhideMenuItem";
      if ( !v25 )
        v14 = L"HideMenuItem";
      v8 = ImmersivePopupMenuHelpers::SetStringIdOnUICommand((ImmersivePopupMenuHelpers *)v14, v26, v13);
      if ( v8 < 0 )
        goto LABEL_35;
      v27 = a2;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
      if ( v25 )
      {
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IDataTransferBrokerFetchHandler>::InternalAddRef(
            a1,
            v15);
        v16 = v26;
        v17 = a2;
        v27 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
        v28 = a1;
        v18 = a1;
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v19 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v19 )
          goto LABEL_24;
        v20 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_2dfee54058f8ea3ad17cc537c5a4a1c4___1_Windows::UI::Popups::IUICommand___(
                v19,
                &v27);
      }
      else
      {
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v16 = v26;
        v17 = a2;
        v27 = a2;
        Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef((__int64 *)&v27);
        v28 = a1;
        v18 = a1;
        if ( a1 )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IRemoteAppImmersiveIconBroker>::AddRef(a1);
        v21 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( !v21 )
          goto LABEL_24;
        v20 = Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::UI::Popups::IUICommandInvokedHandler::___Windows::UI::Popups::IUICommand____::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___::DelegateInvokeHelper_Windows::UI::Popups::IUICommandInvokedHandler__lambda_1f0d37c1bc908015e736bc9a9677aec6___1_Windows::UI::Popups::IUICommand___(
                v21,
                &v27);
      }
      v17 = v27;
      v5 = v20;
      v18 = v28;
LABEL_24:
      v8 = (*(__int64 (__fastcall **)(unsigned __int16 *, _QWORD *))(*(_QWORD *)v16 + 72LL))(v16, v5);
      if ( v5 )
        (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
      if ( v18 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
          v18,
          v22);
      if ( v17 )
        (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)v17 + 16LL))(v17);
      if ( a1 )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAsyncCallbackDispatcher>::Release(
          a1,
          v22);
      if ( v8 >= 0 )
        v8 = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *))(*(_QWORD *)*a3 + 104LL))(*a3, v26);
      (*(void (__fastcall **)(unsigned __int16 *))(*(_QWORD *)a2 + 16LL))(a2);
LABEL_35:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)string);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a3);
  return (unsigned int)v8;
}
