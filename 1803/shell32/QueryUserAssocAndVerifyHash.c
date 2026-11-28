/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800852F8
 * Callers:
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x1800831BC (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x1800856B0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180085F60 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18004ABD8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18004B038 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800559A8 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     SHGetUserSid @ 0x1800627C8 (SHGetUserSid.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180085220 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     _HashAssociation @ 0x18008562C (_HashAssociation.c)
 *     TryToResetToRecommendedApp @ 0x180085D78 (TryToResetToRecommendedApp.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18009C914 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     McTemplateU0zz @ 0x1800BC4E8 (McTemplateU0zz.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BDC10 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BDCB4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProvid.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BDDE4 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BDE2C (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x18020CFB8 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x18020E354 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x18020FC60 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1804851E4 (-IsLocalSystem@@YA_NPEBG@Z.c)
 */

__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, _QWORD *a2, unsigned __int16 *a3, LPCWCH *a4)
{
  char v4; // r12
  __int64 (__fastcall **v8)(_QWORD *, GUID *, __int64 *); // rax
  int TruncatedSystemTimeFromRegKey; // edi
  __int64 (__fastcall **v10)(_QWORD *, GUID *, __int64 *); // rax
  const unsigned __int16 *v11; // rdx
  int v12; // eax
  unsigned __int16 *v13; // rbx
  void *v15; // rcx
  const unsigned __int16 *v16; // rdi
  unsigned __int16 *v17; // rsi
  __int64 v18; // rcx
  void *v19; // rcx
  HKEY v20; // rcx
  bool v21; // r8
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  LPCWCH lpString1; // [rsp+60h] [rbp-A0h] BYREF
  LPCWCH lpString2; // [rsp+68h] [rbp-98h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v26; // [rsp+78h] [rbp-88h] BYREF
  __int64 v27; // [rsp+80h] [rbp-80h]
  __int64 v28; // [rsp+88h] [rbp-78h]
  __int64 v29; // [rsp+90h] [rbp-70h] BYREF
  HKEY hKey; // [rsp+98h] [rbp-68h] BYREF
  struct _SYSTEMTIME v31; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v32[40]; // [rsp+B0h] [rbp-50h] BYREF

  *a4 = 0LL;
  v4 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  v8 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
  v27 = -1LL;
  v28 = -1LL;
  TruncatedSystemTimeFromRegKey = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, unsigned __int16 **))v8[4])(
                                    a2,
                                    L"UserChoice",
                                    L"ProgId",
                                    &v26);
  if ( TruncatedSystemTimeFromRegKey < 0 )
    goto LABEL_18;
  v10 = (__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2;
  lpString1 = 0LL;
  TruncatedSystemTimeFromRegKey = ((__int64 (__fastcall *)(_QWORD *, const WCHAR *, const WCHAR *, LPCWCH *))v10[4])(
                                    a2,
                                    L"UserChoice",
                                    L"Hash",
                                    &lpString1);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    v29 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(_QWORD *, GUID *, __int64 *))*a2)(
                                      a2,
                                      &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                                      &v29);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      hKey = 0LL;
      TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v29 + 32LL))(
                                        v29,
                                        131097LL,
                                        &hKey);
      if ( TruncatedSystemTimeFromRegKey >= 0 )
      {
        TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v11, &v31);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          lpString2 = 0LL;
          v12 = HashAssociation(a3, v26, &v31, (unsigned __int16 **)&lpString2);
          v13 = (unsigned __int16 *)lpString2;
          TruncatedSystemTimeFromRegKey = v12;
          if ( v12 >= 0 )
          {
            if ( CompareStringOrdinal(lpString1, -1, lpString2, -1, 0) == 2 )
            {
              TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                (__int64 *)&v26,
                                                a4);
            }
            else
            {
              v16 = lpString1;
              v17 = v26;
              v4 = 1;
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v32);
              v32[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
                (DefaultAssocTelemetry::UserAssocVerifyHash *)v32,
                v17,
                a3,
                v16,
                v13);
              if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
                McTemplateU0zz(v18, &AppDefaults_UserChoiceHashMismatch, a3, v26);
              hMem = 0LL;
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                &hMem,
                0LL);
              hMem = 0LL;
              TruncatedSystemTimeFromRegKey = SHGetUserSid(v19, (LPWSTR *)&hMem);
              if ( TruncatedSystemTimeFromRegKey >= 0 )
              {
                bIgnoreCase[0] = v31.wYear;
                LogAppDefaultInfo(
                  L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
                  a3,
                  v26,
                  hMem,
                  *(_QWORD *)bIgnoreCase,
                  v31.wMonth,
                  v31.wDayOfWeek,
                  v31.wDay,
                  v31.wHour,
                  v31.wMinute,
                  lpString1,
                  v13);
                if ( IsLocalSystem((const unsigned __int16 *)hMem) )
                {
                  TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                                    (__int64 *)&v26,
                                                    a4);
                }
                else
                {
                  lpString2 = 0LL;
                  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
                    (void **)&lpString2,
                    0LL);
                  if ( (int)TryToResetToRecommendedApp(a3) < 0 )
                  {
                    TruncatedSystemTimeFromRegKey = -2147024894;
                    ClearUserChoice(v20, a3, v21);
                    if ( lpString2 )
                      CoTaskMemFree((LPVOID)lpString2);
                  }
                  else
                  {
                    *a4 = lpString2;
                  }
                }
              }
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop((DefaultAssocTelemetry::ResetToRecommendedApp *)v32);
              if ( hMem )
                LocalFree(hMem);
              v32[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((DefaultAssocTelemetry::ResetToRecommendedApp *)v32);
              wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(v32);
            }
          }
          if ( v13 )
            CoTaskMemFree(v13);
        }
      }
      if ( hKey )
        RegCloseKey(hKey);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v29);
  }
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( TruncatedSystemTimeFromRegKey < 0 && !v4 )
  {
LABEL_18:
    lpString1 = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
      &lpString1,
      0LL);
    lpString1 = 0LL;
    if ( (int)SHGetUserSid(v15, (LPWSTR *)&lpString1) >= 0 && v26 )
      LogAppDefaultInfo(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, v26, lpString1);
    if ( lpString1 )
      LocalFree((HLOCAL)lpString1);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v26);
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
