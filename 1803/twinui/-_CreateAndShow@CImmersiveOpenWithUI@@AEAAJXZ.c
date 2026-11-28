/*
 * XREFs of ?_CreateAndShow@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF838
 * Callers:
 *     ?CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801DAD60 (-CreateAndShow@CImmersiveOpenWithUI@@UEAAJPEAUHWND__@@PEBGW4IMMERSIVE_OPENWITH_FLAGS@@@Z.c)
 *     ?CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OPENWITH_FLAGS@@PEBG@Z @ 0x1801DAE30 (-CreateAndShowFromDelegateExecute@CImmersiveOpenWithUI@@UEAAJPEAUIExecuteCommand@@W4IMMERSIVE_OP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003EEA0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     McTemplateU0 @ 0x180041AB0 (McTemplateU0.c)
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x18004358C (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800460C0 (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     _lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator() @ 0x180060204 (_lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_--operator().c)
 *     ?AssocElementQueryExists@@YA_NPEBG0@Z @ 0x180060630 (-AssocElementQueryExists@@YA_NPEBG0@Z.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180060C0C (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z @ 0x1800A6228 (-ActionToProtocolMapping@Actions@ApplicationModel@Windows@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z @ 0x1800E4740 (-GetUrlPartFromShellItemName@@YAJPEAUIShellItem@@W4_SIGDN@@W4URL_PART@@PEAPEAG@Z.c)
 *     ?GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z @ 0x1800E47BC (-GetUrlPartFromString@@YAJPEBGW4URL_PART@@PEAPEAG@Z.c)
 *     ??$DialogOpened@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@OpenWithTelemetry@@SAXAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEBU_GUID@@@Z @ 0x1801D9670 (--$DialogOpened@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEB.c)
 *     ??$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXAEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@Z @ 0x1801D97C0 (--$Layout@AEAW4IMMERSIVE_OPENWITH_LAYOUT_FLAGS@@@OpenWithDialogActivity@OpenWithTelemetry@@QEAAX.c)
 *     ?LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@W4IMMERSIVE_OPENWITH_FLAGS@@@Z @ 0x1801DCCC0 (-LogStartContext@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXPEBGAEAV-$NativeString@V-$CoTask.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1801DDBB4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AppDefaultsCloudEdition@@@wil@@CAX_N.c)
 *     ?StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ @ 0x1801DE5B8 (-StartActivity@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXXZ.c)
 *     ?Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z @ 0x1801DE6D8 (-Stop@OpenWithDialogActivity@OpenWithTelemetry@@QEAAXJ_N@Z.c)
 *     ?_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF0FC (-_CreateAndPositionPopup@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ @ 0x1801DF588 (-_CreateAndSetFlyoutContent@CImmersiveOpenWithUI@@AEAAJXZ.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1803AC934 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 */

__int64 __fastcall CImmersiveOpenWithUI::_CreateAndShow(CImmersiveOpenWithUI *this)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  char **v4; // r14
  _WORD *v5; // rax
  int v6; // esi
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rbx
  __int64 v10; // rbx
  int UrlPartFromString; // eax
  enum _SIGDN v12; // edx
  enum URL_PART v13; // r8d
  int v14; // eax
  int v15; // eax
  __int64 v16; // rbx
  unsigned __int16 **v17; // r8
  char *v18; // rcx
  bool v19; // al
  char *v20; // rdx
  bool v21; // al
  void *v22; // rbx
  char *v23; // rcx
  __int64 v24; // rbx
  PCWSTR pszPath; // [rsp+48h] [rbp-59h] BYREF
  __int64 v27; // [rsp+50h] [rbp-51h]
  __int64 v28; // [rsp+58h] [rbp-49h]
  LPCWCH lpString2; // [rsp+60h] [rbp-41h] BYREF
  __int64 v30; // [rsp+68h] [rbp-39h]
  __int64 v31; // [rsp+70h] [rbp-31h]
  CImmersiveOpenWithUI *v32; // [rsp+78h] [rbp-29h] BYREF
  HWND phwnd; // [rsp+80h] [rbp-21h] BYREF
  int v34[2]; // [rsp+88h] [rbp-19h] BYREF
  int v35; // [rsp+94h] [rbp-Dh]
  unsigned int v36[2]; // [rsp+98h] [rbp-9h] BYREF
  const char *v37; // [rsp+A0h] [rbp-1h]
  __int64 v38; // [rsp+A8h] [rbp+7h]
  __int16 v39; // [rsp+B0h] [rbp+Fh]
  _UNKNOWN *retaddr; // [rsp+100h] [rbp+5Fh]
  int v41; // [rsp+108h] [rbp+67h] BYREF
  int v42; // [rsp+110h] [rbp+6Fh]
  void *ppv; // [rsp+118h] [rbp+77h] BYREF
  __int64 v44; // [rsp+120h] [rbp+7Fh] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_CreateAndShow_Start);
  OpenWithTelemetry::OpenWithDialogActivity::StartActivity((CImmersiveOpenWithUI *)((char *)this + 1624));
  v4 = (char **)((char *)this + 344);
  v5 = (_WORD *)*((_QWORD *)this + 43);
  v6 = 0;
  if ( v5 )
  {
    v7 = 46LL;
    if ( *v5 == 46 )
      *((_DWORD *)this + 128) &= ~8u;
    else
      *((_DWORD *)this + 128) |= 8u;
  }
  else
  {
    v8 = *((_DWORD *)this + 128);
    if ( (v8 & 0x18) != 0 )
    {
      if ( (v8 & 0x10) != 0 )
      {
        v10 = *((_QWORD *)this + 41);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 368);
        *((_QWORD *)this + 47) = -1LL;
        *((_QWORD *)this + 48) = -1LL;
        v6 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v10 + 40LL))(
               v10,
               2147909632LL,
               (char *)this + 368);
        if ( v6 < 0 )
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
                              v12,
                              v13,
                              (unsigned __int16 **)this + 43);
      }
      v6 = UrlPartFromString;
    }
    else
    {
      v9 = *((_QWORD *)this + 41);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 344);
      *((_QWORD *)this + 44) = -1LL;
      *((_QWORD *)this + 45) = -1LL;
      v6 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, char *))(*(_QWORD *)v9 + 136LL))(
             v9,
             &PKEY_FileExtension,
             (char *)this + 344);
      if ( v6 == -2147023728 )
      {
        v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
               (__int64)this + 344,
               0LL);
        if ( v6 >= 0 )
        {
          StringCchCopyNW(*v4, 1LL, (char *)&word_180453F83[1], 0LL);
          *((_QWORD *)this + 44) = 0LL;
        }
      }
    }
  }
LABEL_16:
  *(_QWORD *)v36 = retaddr;
  v37 = "shell\\twinui\\immersiveopenwithui\\lib\\immersiveopenwithui.cpp";
  v39 = 885;
  v32 = this;
  v38 = 0LL;
  wil::Feature<__WilFeatureTraits_Feature_AppDefaultsCloudEdition>::ReportUsageToService(v7, v2, v3);
  wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v34);
  v14 = lambda_a7532de5e9b19a62e7d47c8ce19f2ac5_::operator()((__int64)&v32);
  if ( v14 < 0 )
    wil::details::ReportFeatureError(
      (wil::details *)(unsigned int)v14,
      (__int64)v34,
      (struct wil::ThreadErrorContext *)0x98CEB1,
      (__int64)v36);
  if ( *(_QWORD *)v34 )
    *(_DWORD *)(*(_QWORD *)v34 + 16LL) = v35;
  v15 = *((_DWORD *)this + 128);
  if ( (v15 & 8) != 0
    && (v15 & 0x80u) == 0
    && AssocElementQueryExists((const unsigned __int16 *)*v4, L"Action Protocol") )
  {
    *((_DWORD *)this + 128) |= 0x80u;
  }
  if ( v6 >= 0 )
  {
    if ( *((char *)this + 512) < 0 )
    {
      v16 = *((_QWORD *)this + 41);
      lpString2 = 0LL;
      v30 = 0LL;
      v31 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
      v30 = -1LL;
      v31 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v16 + 40LL))(v16, 2147647488LL, &lpString2) >= 0 )
      {
        pszPath = 0LL;
        v27 = 0LL;
        v28 = 0LL;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
        v27 = -1LL;
        v28 = -1LL;
        if ( (int)Windows::ApplicationModel::Actions::ActionToProtocolMapping(
                    lpString2,
                    (unsigned __int16 **)&pszPath,
                    v17) >= 0 )
        {
          *((_DWORD *)this + 128) &= ~0x80u;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 41);
          v6 = SHCreateItemFromParsingName(pszPath, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, (void **)this + 41);
          if ( v6 >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 42);
            v6 = SHCreateShellItemArrayFromShellItem(
                   *((IShellItem **)this + 41),
                   &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                   (void **)this + 42);
          }
        }
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpString2);
    }
    if ( v6 >= 0 && (*((_BYTE *)this + 512) & 0x10) == 0 )
    {
      v18 = *v4;
      v19 = !*v4 || !*(_WORD *)v18 || CompareStringOrdinal((LPCWCH)v18, -1, L".", -1, 1) == 2;
      *((_BYTE *)this + 535) = v19;
      ppv = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      v6 = SHCreateAssociationRegistration(&GUID_2a848e25_d688_4aa3_8e55_0c16cb3a2dfb, &ppv);
      if ( v6 >= 0 )
      {
        v20 = *v4;
        v41 = 0;
        v21 = (*(int (__fastcall **)(void *, char *, int *))(*(_QWORD *)ppv + 88LL))(ppv, v20, &v41) >= 0 && v41;
        *((_BYTE *)this + 529) = v21;
        if ( *((_BYTE *)this + 535) )
          goto LABEL_53;
        v22 = ppv;
        v23 = (char *)this + 488;
        if ( (*((_BYTE *)this + 512) & 8) != 0 )
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v6 = (*(__int64 (__fastcall **)(void *, char *, __int64))(*(_QWORD *)v22 + 64LL))(v22, *v4, 1LL);
        }
        else
        {
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
          *((_QWORD *)this + 62) = -1LL;
          *((_QWORD *)this + 63) = -1LL;
          v6 = (*(__int64 (__fastcall **)(void *, char *, _QWORD, __int64, char *))(*(_QWORD *)v22 + 64LL))(
                 v22,
                 *v4,
                 0LL,
                 1LL,
                 (char *)this + 488);
          if ( v6 >= 0 )
          {
            v24 = *((_QWORD *)this + 41);
            v44 = 0LL;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
            if ( (*(int (__fastcall **)(__int64, _QWORD, const GUID *, GUID *, __int64 *))(*(_QWORD *)v24 + 24LL))(
                   v24,
                   0LL,
                   &BHID_AssociationArray,
                   &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
                   &v44) >= 0 )
            {
              v42 = 260;
              if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v44 + 32LL))(v44, 512LL, 5LL) >= 0 )
                *((_DWORD *)this + 135) |= 1u;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v44);
          }
        }
        if ( v6 == -2147023741 )
LABEL_53:
          v6 = 0;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::LogStartContext(
    (__int64)this + 1624,
    (const WCHAR *)*v4,
    (const WCHAR **)this + 61,
    *((_DWORD *)this + 128));
  if ( v6 >= 0 )
  {
    v6 = CImmersiveOpenWithUI::_CreateAndPositionPopup(this);
    if ( v6 >= 0 )
    {
      v6 = CImmersiveOpenWithUI::_CreateAndSetFlyoutContent(this);
      if ( v6 >= 0 )
      {
        OpenWithTelemetry::OpenWithDialogActivity::Layout<enum IMMERSIVE_OPENWITH_LAYOUT_FLAGS &>(
          (__int64)this + 1624,
          (int *)this + 135);
        v6 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 9) + 272LL))(*((_QWORD *)this + 9));
        if ( v6 >= 0 )
        {
          OpenWithTelemetry::DialogOpened<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>> &,_GUID const &>(
            (const unsigned __int16 **)this + 43,
            (const struct _GUID *)(*((_QWORD *)this + 209) + 8LL));
          if ( IUnknown_GetWindow(*((IUnknown **)this + 9), &phwnd) >= 0 )
            SetForegroundWindow(phwnd);
          StartMessagePump();
          v6 = *((_BYTE *)this + 528) != 0 ? 0x800704C7 : 0;
        }
      }
      if ( *((_BYTE *)this + 64) )
        CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_ImmersiveOpenWithDUILifetimeManager);
    }
  }
  OpenWithTelemetry::OpenWithDialogActivity::Stop(
    (CImmersiveOpenWithUI *)((char *)this + 1624),
    v6,
    *((_BYTE *)this + 528));
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0((__int64)MICROSOFT_TWINUI_PUBLISHER_Context, (__int64)&ImmersiveOpenWithUI_CreateAndShow_Stop);
  return (unsigned int)v6;
}
