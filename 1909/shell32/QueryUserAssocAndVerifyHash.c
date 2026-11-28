/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800AC32C
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800482EC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800689C0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180068AC0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TryToResetToRecommendedApp @ 0x1800386AC (TryToResetToRecommendedApp.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x180038974 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800675D0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180069900 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800699B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     SHGetUserSid @ 0x180081A7C (SHGetUserSid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18008E0E0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x1800A8BB0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x1800AC234 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D8740 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D8B68 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0zz @ 0x1800DD4FC (McTemplateU0zz.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x180234CD4 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18025B98C (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18025CD28 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804FBD74 (-IsLocalSystem@@YA_NPEBG@Z.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, _QWORD *a2, char *a3, HLOCAL *a4)
{
  __int64 (__fastcall **v6)(_QWORD *, GUID *, __int64 *); // rax
  char v8; // r12
  int TruncatedSystemTimeFromRegKey; // edi
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  __int64 (__fastcall **v11)(_QWORD *, GUID *, __int64 *); // rax
  const unsigned __int16 *v12; // rdx
  void *v13; // rcx
  char *v14; // rsi
  unsigned __int16 *v15; // rbx
  int v16; // eax
  _WORD *v17; // rdx
  unsigned __int64 v18; // r8
  void *v19; // rcx
  void *v21; // rcx
  const unsigned __int16 *v22; // rdi
  const unsigned __int16 *v23; // rsi
  __int64 v24; // rcx
  void *v25; // rcx
  HKEY v26; // rcx
  bool v27; // r8
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v30; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v36; // [rsp+98h] [rbp-68h] BYREF
  struct _SYSTEMTIME v37; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v38[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v39[40]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 0LL;
  v33 = -1LL;
  v34 = -1LL;
  v6 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
  pv = 0LL;
  v8 = 0;
  TruncatedSystemTimeFromRegKey = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, LPVOID *))v6[4])(
                                    a2,
                                    L"UserChoice",
                                    L"ProgId",
                                    &pv);
  if ( TruncatedSystemTimeFromRegKey < 0 )
    goto LABEL_32;
  v10 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
  lpString1 = 0LL;
  TruncatedSystemTimeFromRegKey = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, LPCWCH *))v10[4])(
                                    a2,
                                    L"UserChoice",
                                    L"Hash",
                                    &lpString1);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    v11 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
    v36 = 0LL;
    TruncatedSystemTimeFromRegKey = (*v11)(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v36);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      hKey = 0LL;
      TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v36 + 32LL))(
                                        v36,
                                        131097LL,
                                        &hKey);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v12, &v37);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          v14 = (char *)pv;
          v15 = 0LL;
          hMem = 0LL;
          v30 = 0LL;
          TruncatedSystemTimeFromRegKey = SHGetUserSid(v13, (LPWSTR *)&hMem);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            v16 = HashAssociation((char *)hMem, a3, v14, &v37, (unsigned __int16 **)&v30);
            v15 = (unsigned __int16 *)v30;
            TruncatedSystemTimeFromRegKey = v16;
          }
          if ( hMem )
            LocalFree(hMem);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, v15, -1, 0) == 2 )
            {
              v17 = pv;
              *a4 = 0LL;
              if ( v17 )
              {
                v18 = v33;
                memset(v38, 0, 24);
                if ( v33 == -1 )
                {
                  v18 = -1LL;
                  do
                    ++v18;
                  while ( v17[v18] );
                }
                TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  (__int64)v38,
                                                  (__int64)v17,
                                                  v18);
                if ( TruncatedSystemTimeFromRegKey < 0 )
                {
                  v19 = (void *)v38[0];
                }
                else
                {
                  v19 = 0LL;
                  *a4 = (HLOCAL)v38[0];
                }
                if ( v19 )
                  CoTaskMemFree(v19);
              }
              else
              {
                TruncatedSystemTimeFromRegKey = -2147023728;
              }
            }
            else
            {
              v22 = lpString1;
              v23 = (const unsigned __int16 *)pv;
              v8 = 1;
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v39);
              v39[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
                (DefaultAssocTelemetry::UserAssocVerifyHash *)v39,
                v23,
                (const unsigned __int16 *)a3,
                v22,
                v15);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                McTemplateU0zz(v24, &AppDefaults_UserChoiceHashMismatch, a3, pv);
              v30 = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v30,
                0LL);
              v30 = 0LL;
              TruncatedSystemTimeFromRegKey = SHGetUserSid(v25, (LPWSTR *)&v30);
              if ( TruncatedSystemTimeFromRegKey >= 0 )
              {
                bIgnoreCase[0] = v37.wYear;
                LogAppDefaultInfo(
                  L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
                  a3,
                  pv,
                  v30,
                  *(_QWORD *)bIgnoreCase,
                  v37.wMonth,
                  v37.wDayOfWeek,
                  v37.wDay,
                  v37.wHour,
                  v37.wMinute,
                  lpString1,
                  v15);
                if ( IsLocalSystem((const unsigned __int16 *)v30) )
                {
                  TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                    &pv,
                                                    a4);
                }
                else
                {
                  hMem = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                    &hMem,
                    0LL);
                  if ( (int)TryToResetToRecommendedApp(
                              (LPCWCH)a3,
                              (const unsigned __int16 *)pv,
                              (const unsigned __int16 **)&hMem) < 0 )
                  {
                    TruncatedSystemTimeFromRegKey = -2147024894;
                    ClearUserChoice(v26, (const unsigned __int16 *)a3, v27);
                    if ( hMem )
                      CoTaskMemFree(hMem);
                  }
                  else
                  {
                    *a4 = hMem;
                  }
                }
              }
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
                v39,
                0LL);
              if ( v30 )
                LocalFree(v30);
              v39[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v39);
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v39);
            }
          }
          if ( v15 )
            CoTaskMemFree(v15);
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v36);
  }
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( TruncatedSystemTimeFromRegKey < 0 && !v8 )
  {
LABEL_32:
    lpString1 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      (void **)&lpString1,
      0LL);
    lpString1 = 0LL;
    if ( (int)SHGetUserSid(v21, (LPWSTR *)&lpString1) >= 0 && pv )
      LogAppDefaultInfo(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, pv, lpString1);
    if ( lpString1 )
      LocalFree((HLOCAL)lpString1);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
