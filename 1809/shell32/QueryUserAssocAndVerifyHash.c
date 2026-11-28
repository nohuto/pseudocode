/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x18003358C
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18005AA20 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x18005CFC0 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800B68A0 (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TryToResetToRecommendedApp @ 0x18002B118 (TryToResetToRecommendedApp.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18002EED4 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18002EF50 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18002F09C (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800300EC (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180030FE0 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180033494 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800619C8 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800D6480 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     McTemplateU0zz @ 0x1800E7240 (McTemplateU0zz.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180102540 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _GetUserSidForHash @ 0x18011D298 (_GetUserSidForHash.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18022FD90 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180254808 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180256250 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804FA638 (-IsLocalSystem@@YA_NPEBG@Z.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, _QWORD *a2, char *a3, HLOCAL *a4)
{
  __int64 (__fastcall **v6)(_QWORD *, GUID *, __int64 *); // rax
  char v8; // r12
  int TruncatedSystemTimeFromRegKey; // edi
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  __int64 (__fastcall **v11)(_QWORD *, GUID *, __int64 *); // rax
  const unsigned __int16 *v12; // rdx
  char *v13; // rsi
  unsigned __int16 *v14; // rbx
  int v15; // eax
  _WORD *v16; // rdx
  unsigned __int64 v17; // r8
  void *v18; // rcx
  const unsigned __int16 *v20; // rdi
  const unsigned __int16 *v21; // rsi
  __int64 v22; // rcx
  HKEY v23; // rcx
  bool v24; // r8
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  HLOCAL hMem; // [rsp+60h] [rbp-A0h] BYREF
  HLOCAL v27; // [rsp+68h] [rbp-98h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp-90h] BYREF
  LPVOID pv; // [rsp+78h] [rbp-88h] BYREF
  __int64 v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  HKEY hKey; // [rsp+90h] [rbp-70h] BYREF
  __int64 v33; // [rsp+98h] [rbp-68h] BYREF
  struct _SYSTEMTIME v34; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v35[4]; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v36[40]; // [rsp+D0h] [rbp-30h] BYREF

  *a4 = 0LL;
  v30 = -1LL;
  v31 = -1LL;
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
    v33 = 0LL;
    TruncatedSystemTimeFromRegKey = (*v11)(a2, &GUID_d960050c_f4e1_4294_ac4b_598913605923, &v33);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      hKey = 0LL;
      TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v33 + 32LL))(
                                        v33,
                                        131097LL,
                                        &hKey);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v12, &v34);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          v13 = (char *)pv;
          v14 = 0LL;
          hMem = 0LL;
          v27 = 0LL;
          TruncatedSystemTimeFromRegKey = GetUserSidForHash(&hMem);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            v15 = HashAssociation((char *)hMem, a3, v13, &v34, (unsigned __int16 **)&v27);
            v14 = (unsigned __int16 *)v27;
            TruncatedSystemTimeFromRegKey = v15;
          }
          if ( hMem )
            LocalFree(hMem);
          if ( TruncatedSystemTimeFromRegKey >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, v14, -1, 0) == 2 )
            {
              v16 = pv;
              *a4 = 0LL;
              if ( v16 )
              {
                v17 = v30;
                memset(v35, 0, 24);
                if ( v30 == -1 )
                {
                  v17 = -1LL;
                  do
                    ++v17;
                  while ( v16[v17] );
                }
                TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                                                  (__int64)v35,
                                                  (__int64)v16,
                                                  v17);
                if ( TruncatedSystemTimeFromRegKey < 0 )
                {
                  v18 = (void *)v35[0];
                }
                else
                {
                  v18 = 0LL;
                  *a4 = (HLOCAL)v35[0];
                }
                if ( v18 )
                  CoTaskMemFree(v18);
              }
              else
              {
                TruncatedSystemTimeFromRegKey = -2147023728;
              }
            }
            else
            {
              v20 = lpString1;
              v21 = (const unsigned __int16 *)pv;
              v8 = 1;
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v36);
              v36[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
                (DefaultAssocTelemetry::UserAssocVerifyHash *)v36,
                v21,
                (const unsigned __int16 *)a3,
                v20,
                v14);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                McTemplateU0zz(v22, &AppDefaults_UserChoiceHashMismatch, a3, pv);
              v27 = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                &v27,
                0LL);
              TruncatedSystemTimeFromRegKey = GetUserSidForHash(&v27);
              if ( TruncatedSystemTimeFromRegKey >= 0 )
              {
                bIgnoreCase[0] = v34.wYear;
                LogAppDefaultInfo(
                  L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
                  a3,
                  pv,
                  v27,
                  *(_QWORD *)bIgnoreCase,
                  v34.wMonth,
                  v34.wDayOfWeek,
                  v34.wDay,
                  v34.wHour,
                  v34.wMinute,
                  lpString1,
                  v14);
                if ( IsLocalSystem((const unsigned __int16 *)v27) )
                {
                  TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                    &pv,
                                                    a4);
                }
                else
                {
                  hMem = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                    &hMem,
                    0LL);
                  if ( (int)TryToResetToRecommendedApp(
                              (LPCWCH)a3,
                              (const unsigned __int16 *)pv,
                              (const unsigned __int16 **)&hMem) < 0 )
                  {
                    TruncatedSystemTimeFromRegKey = -2147024894;
                    ClearUserChoice(v23, (const unsigned __int16 *)a3, v24);
                    if ( hMem )
                      CoTaskMemFree(hMem);
                  }
                  else
                  {
                    *a4 = hMem;
                  }
                }
              }
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
                v36,
                0LL);
              if ( v27 )
                LocalFree(v27);
              v36[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v36);
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v36);
            }
          }
          if ( v14 )
            CoTaskMemFree(v14);
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v33);
  }
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( TruncatedSystemTimeFromRegKey < 0 && !v8 )
  {
LABEL_32:
    hMem = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &hMem,
      0LL);
    if ( (int)GetUserSidForHash(&hMem) >= 0 && pv )
      LogAppDefaultInfo(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, pv, hMem);
    if ( hMem )
      LocalFree(hMem);
  }
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
