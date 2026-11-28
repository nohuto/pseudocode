/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FE30
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026ACE0 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x18026ADC0 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0 @ 0x1800231EC (McTemplateU0.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800341C4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18005C9C8 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x18011D678 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x18015AFE0 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x18015B068 (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x1802695AC (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     _lambda_c0c952a5183579d361a174e345ec06a0_::operator() @ 0x18026A3F0 (_lambda_c0c952a5183579d361a174e345ec06a0_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x18026A6C4 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z @ 0x18026B52C (-DialogOpened_@OpenWithTelemetry@@QEAAXPEBGAEBU_GUID@@@Z.c)
 *     ?IsEnabled@OpenWithTelemetry@@SA_NE_K@Z @ 0x18026CB08 (-IsEnabled@OpenWithTelemetry@@SA_NE_K@Z.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x18026CE7C (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x18026DE18 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18026DF18 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x18026EA6C (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x18026EBC8 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026F6D0 (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x18026FBA0 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?get@?$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z @ 0x180274158 (-get@-$static_lazy@VOpenWithTelemetry@@@details@wil@@QEAAPEAVOpenWithTelemetry@@P6AXXZ@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x180418A40 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  __int64 v5; // r8
  const unsigned __int16 **v6; // r14
  _WORD *v7; // rax
  int v8; // esi
  __int64 v9; // rcx
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rbx
  int UrlPartFromString; // eax
  enum _SIGDN v14; // edx
  enum URL_PART v15; // r8d
  __int64 v16; // rdx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rbx
  unsigned __int16 **v21; // r8
  const unsigned __int16 *v22; // rcx
  bool v23; // zf
  char v24; // al
  const unsigned __int16 *v25; // rdx
  char v26; // al
  void *v27; // rbx
  char *v28; // rcx
  __int64 v29; // rbx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rcx
  const unsigned __int16 *v33; // rbx
  OpenWithTelemetry *v34; // rcx
  __int64 v35; // r8
  PCWSTR pszPath; // [rsp+40h] [rbp-59h] BYREF
  __int64 v38; // [rsp+48h] [rbp-51h]
  __int64 v39; // [rsp+50h] [rbp-49h]
  LPCWCH lpString2; // [rsp+58h] [rbp-41h] BYREF
  __int64 v41; // [rsp+60h] [rbp-39h]
  __int64 v42; // [rsp+68h] [rbp-31h]
  CImmersiveOpenWithUI *v43; // [rsp+70h] [rbp-29h] BYREF
  HWND phwnd; // [rsp+78h] [rbp-21h] BYREF
  int v45[2]; // [rsp+80h] [rbp-19h] BYREF
  int v46; // [rsp+8Ch] [rbp-Dh]
  unsigned int v47[2]; // [rsp+90h] [rbp-9h] BYREF
  const char *v48; // [rsp+98h] [rbp-1h]
  __int64 v49; // [rsp+A0h] [rbp+7h]
  __int16 v50; // [rsp+A8h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]
  int v52; // [rsp+100h] [rbp+67h] BYREF
  int v53; // [rsp+108h] [rbp+6Fh]
  void *ppv; // [rsp+110h] [rbp+77h] BYREF
  __int64 v55; // [rsp+118h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_CreateAndShow_Start, a3);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1632));
  v6 = (const unsigned __int16 **)((char *)this + 344);
  v7 = (_WORD *)*((_QWORD *)this + 43);
  v8 = 0;
  if ( v7 )
  {
    v9 = 46LL;
    if ( *v7 == 46 )
      *((_DWORD *)this + 128) &= ~8u;
    else
      *((_DWORD *)this + 128) |= 8u;
  }
  else
  {
    v10 = *((_DWORD *)this + 128);
    if ( (v10 & 0x18) != 0 )
    {
      if ( (v10 & 0x10) != 0 )
      {
        v12 = *((_QWORD *)this + 41);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
        *((_QWORD *)this + 47) = -1LL;
        *((_QWORD *)this + 48) = -1LL;
        v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v12 + 40LL))(
               v12,
               2147909632LL,
               (char *)this + 368);
        if ( v8 < 0 )
          goto LABEL_16;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromString(*((const WCHAR **)this + 46), 2u, (LPWSTR *)this + 43);
      }
      else
      {
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
        *((_QWORD *)this + 44) = -1LL;
        *((_QWORD *)this + 45) = -1LL;
        UrlPartFromString = GetUrlPartFromShellItemName(
                              *((struct IShellItem **)this + 41),
                              v14,
                              v15,
                              (unsigned __int16 **)this + 43);
      }
      v8 = UrlPartFromString;
    }
    else
    {
      v11 = *((_QWORD *)this + 41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
      *((_QWORD *)this + 44) = -1LL;
      *((_QWORD *)this + 45) = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v11 + 136LL))(
             v11,
             &PKEY_FileExtension,
             (char *)this + 344);
      if ( v8 == -2147023728 )
      {
        v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)this + 344,
               0LL);
        if ( v8 >= 0 )
        {
          v9 = (__int64)*v6;
          v4 = 1LL;
          **v6 = 0;
          *((_QWORD *)this + 44) = 0LL;
        }
      }
    }
  }
LABEL_16:
  *(_QWORD *)v47 = retaddr;
  v48 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  v50 = 904;
  v43 = this;
  v49 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v9, v4, v5);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v45, v16);
  v17 = lambda_c0c952a5183579d361a174e345ec06a0_::operator()((__int64)&v43);
  if ( v17 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v17,
      (__int64)v45,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v47);
  if ( *(_QWORD *)v45 )
    *(_DWORD *)(*(_QWORD *)v45 + 16LL) = v46;
  v18 = *((_DWORD *)this + 128);
  if ( (v18 & 8) != 0 && (v18 & 0x80) == 0 && AssocElementQueryExists(*v6, L"Action Protocol") )
    *((_DWORD *)this + 128) |= 0x80u;
  if ( v8 >= 0 )
  {
    v19 = *((_DWORD *)this + 128);
    if ( (v19 & 0x80) != 0 )
    {
      lpString2 = 0LL;
      v20 = *((_QWORD *)this + 41);
      v41 = 0LL;
      v42 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v41 = -1LL;
      v42 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v20 + 40LL))(v20, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v38 = -1LL;
        v39 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(lpString2, (void **)&pszPath, v21) >= 0 )
        {
          *((_DWORD *)this + 128) &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
          v8 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 41);
          if ( v8 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
            v8 = SHCreateShellItemArrayFromShellItem(
                   *((IShellItem **)this + 41),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 42);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v19 = *((_DWORD *)this + 128);
    }
    if ( v8 >= 0 && (v19 & 0x10) == 0 )
    {
      v22 = *v6;
      if ( !*v6 || !*v22 || (v23 = CompareStringOrdinal((LPCWCH)v22, -1, L".", -1, 1) == 2, v24 = 0, v23) )
        v24 = 1;
      *((_BYTE *)this + 544) = v24;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v8 = SHCreateAssociationRegistration(&GUID_a357134e_8c1e_4edd_8474_40a80546f54f, &ppv);
      if ( v8 >= 0 )
      {
        v25 = *v6;
        v52 = 0;
        if ( (*(int (__fastcall **)(void *, const unsigned __int16 *, int *))(*(_QWORD *)ppv + 88LL))(ppv, v25, &v52) < 0
          || (v26 = 1, !v52) )
        {
          v26 = 0;
        }
        *((_BYTE *)this + 529) = v26;
        if ( *((_BYTE *)this + 544) )
          goto LABEL_51;
        v27 = ppv;
        v28 = (char *)this + 488;
        if ( (*((_BYTE *)this + 512) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, __int64))(*(_QWORD *)v27 + 64LL))(
                 v27,
                 *v6,
                 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v8 = (*(__int64 (__fastcall **)(void *, const unsigned __int16 *, _QWORD, __int64, char *))(*(_QWORD *)v27 + 64LL))(
                 v27,
                 *v6,
                 0LL,
                 1LL,
                 (char *)this + 488);
          if ( v8 >= 0 )
          {
            v29 = *((_QWORD *)this + 41);
            v55 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
            if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v29 + 24LL))(
                   v29,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v55) >= 0 )
            {
              v53 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v55 + 32LL))(v55, 512LL, 5LL) >= 0 )
                *((_DWORD *)this + 137) |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v55);
          }
        }
        if ( v8 == -2147023741 )
LABEL_51:
          v8 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1632,
    (const WCHAR *)*v6,
    (const WCHAR **)this + 61,
    *((_DWORD *)this + 128));
  if ( v8 >= 0 )
  {
    v8 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v8 >= 0 )
    {
      v8 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v8 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (__int64)this + 1632,
          (int *)this + 137);
        v8 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        if ( v8 >= 0 )
        {
          v31 = *((_QWORD *)this + 210);
          if ( OpenWithTelemetry::IsEnabled(v30) )
          {
            v33 = *v6;
            wil::details::static_lazy<OpenWithTelemetry>::get(
              v32,
              lambda_9782e08ff7c5d221085b730426ac4a24_::_lambda_invoker_cdecl_);
            OpenWithTelemetry::DialogOpened_(v34, v33, (const struct _GUID *)(v31 + 8));
          }
          if ( IUnknown_GetWindow(*((IUnknown **)this + 9), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v8 = *((_BYTE *)this + 528) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 64) )
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1632),
    v8,
    *((_BYTE *)this + 528));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_CreateAndShow_Stop, v35);
  return (unsigned int)v8;
}
