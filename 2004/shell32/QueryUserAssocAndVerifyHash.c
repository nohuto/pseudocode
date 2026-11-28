/*
 * XREFs of QueryUserAssocAndVerifyHash @ 0x1800528B4
 * Callers:
 *     ?Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180056BF0 (-Open@CUserChoiceForFileAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z @ 0x180057530 (-Open@CUserChoiceForUrlAssociation@@UEAAJPEBGW4UserChoiceFlags@@@Z.c)
 *     ?GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z @ 0x180086E8C (-GetDefaultBrowserProgIdsAndAppId@@YAJAEAY11CH@GPEAPEAG@Z.c)
 * Callees:
 *     ?GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z @ 0x180052790 (-GetTruncatedSystemTimeFromRegKey@@YAJPEAUHKEY__@@PEBGPEAU_SYSTEMTIME@@@Z.c)
 *     SHGetUserSid @ 0x180053C70 (SHGetUserSid.c)
 *     ??$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z @ 0x180053CE0 (--$SHQueryToken@U_TOKEN_USER@@@@YAJPEAXW4_TOKEN_INFORMATION_CLASS@@HPEAPEAU_TOKEN_USER@@@Z.c)
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x180053E20 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800543D0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x18007BB98 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     ?LogAppDefaultInfo@@YAJPEBGZZ @ 0x1800A35F0 (-LogAppDefaultInfo@@YAJPEBGZZ.c)
 *     ?IsLocalSystem@@YA_NPEBG@Z @ 0x1800A8548 (-IsLocalSystem@@YA_NPEBG@Z.c)
 *     TryToResetToRecommendedApp @ 0x1800BE3D8 (TryToResetToRecommendedApp.c)
 *     ??1?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800BE774 (--1-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?Destroy@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800BE7F0 (-Destroy@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ?Stop@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800BE8B4 (-Stop@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsPr.c)
 *     ??0?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800BEAE8 (--0-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     McTemplateU0zz_EtwEventWriteTransfer @ 0x1800BEB90 (McTemplateU0zz_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x18025B71C (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z @ 0x180283588 (-ClearUserChoice@@YAXPEAUHKEY__@@PEBG_N@Z.c)
 *     ?StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z @ 0x180284FF8 (-StartActivity@UserAssocVerifyHash@DefaultAssocTelemetry@@QEAAXPEBG000@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall QueryUserAssocAndVerifyHash(__int64 a1, __int64 *a2, const unsigned __int16 *a3, LPWSTR *a4)
{
  __int64 v7; // rax
  unsigned __int64 v8; // r14
  int TruncatedSystemTimeFromRegKey; // edi
  const unsigned __int16 *v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  const unsigned __int16 *v13; // r15
  unsigned __int16 *v14; // rbx
  HLOCAL v15; // rsi
  char *v16; // r15
  unsigned __int64 v17; // rsi
  unsigned __int64 v18; // rax
  WCHAR *v19; // rcx
  unsigned __int64 v20; // rsi
  _WORD *v21; // rdx
  unsigned __int64 v22; // r14
  char *v23; // r15
  __int16 v24; // ax
  _WORD *v25; // rax
  WCHAR *v26; // rax
  __int64 v27; // rcx
  __int64 v29; // rcx
  const unsigned __int16 *v30; // rdi
  const unsigned __int16 *v31; // rsi
  __int64 v32; // rcx
  __int64 v33; // rcx
  HKEY v34; // rcx
  bool v35; // r8
  LPWSTR v36; // rax
  BOOL bIgnoreCase[2]; // [rsp+20h] [rbp-E0h]
  char v38; // [rsp+60h] [rbp-A0h]
  HLOCAL hMem; // [rsp+68h] [rbp-98h] BYREF
  LPWSTR StringSid; // [rsp+70h] [rbp-90h] BYREF
  HLOCAL v41; // [rsp+78h] [rbp-88h] BYREF
  LPCWCH lpString1; // [rsp+80h] [rbp-80h] BYREF
  LPVOID pv; // [rsp+88h] [rbp-78h] BYREF
  __int64 v44; // [rsp+90h] [rbp-70h]
  __int64 v45; // [rsp+98h] [rbp-68h]
  HKEY hKey; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v47; // [rsp+A8h] [rbp-58h] BYREF
  struct _SYSTEMTIME v48; // [rsp+B0h] [rbp-50h] BYREF
  _QWORD v49[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD v50[40]; // [rsp+E0h] [rbp-20h] BYREF

  *a4 = 0LL;
  v38 = 0;
  pv = 0LL;
  v7 = *a2;
  v8 = -1LL;
  v44 = -1LL;
  v45 = -1LL;
  TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPVOID *))(v7 + 32))(
                                    a2,
                                    L"UserChoice",
                                    L"ProgId",
                                    &pv);
  if ( TruncatedSystemTimeFromRegKey < 0 )
  {
LABEL_52:
    StringSid = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      &StringSid,
      0LL);
    StringSid = 0LL;
    if ( (int)SHGetUserSid(v29, &StringSid) >= 0 && pv )
      LogAppDefaultInfo(L"QueryDefault-Failed (not from mismatch): Association=%s, ProgId=%s, S=%s", a3, pv, StringSid);
    if ( StringSid )
      LocalFree(StringSid);
    goto LABEL_46;
  }
  lpString1 = 0LL;
  TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, const WCHAR *, const WCHAR *, LPCWCH *))(*a2 + 32))(
                                    a2,
                                    L"UserChoice",
                                    L"Hash",
                                    &lpString1);
  if ( TruncatedSystemTimeFromRegKey >= 0 )
  {
    v47 = 0LL;
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64 *, GUID *, __int64 *))*a2)(
                                      a2,
                                      &GUID_d960050c_f4e1_4294_ac4b_598913605923,
                                      &v47);
    if ( TruncatedSystemTimeFromRegKey < 0 )
    {
LABEL_41:
      v27 = v47;
      if ( v47 )
      {
        v47 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
      }
      goto LABEL_43;
    }
    hKey = 0LL;
    TruncatedSystemTimeFromRegKey = (*(__int64 (__fastcall **)(__int64, __int64, HKEY *))(*(_QWORD *)v47 + 32LL))(
                                      v47,
                                      131097LL,
                                      &hKey);
    if ( TruncatedSystemTimeFromRegKey < 0
      || (TruncatedSystemTimeFromRegKey = GetTruncatedSystemTimeFromRegKey(hKey, v10, &v48),
          TruncatedSystemTimeFromRegKey < 0) )
    {
LABEL_39:
      if ( hKey )
        RegCloseKey(hKey);
      goto LABEL_41;
    }
    v13 = (const unsigned __int16 *)pv;
    v14 = 0LL;
    v41 = 0LL;
    StringSid = 0LL;
    TruncatedSystemTimeFromRegKey = SHQueryToken<_TOKEN_USER>(v12, v11, 0LL, &hMem);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      v15 = hMem;
      if ( !ConvertSidToStringSidW(*(PSID *)hMem, &StringSid) )
        TruncatedSystemTimeFromRegKey = ResultFromKnownLastError();
      LocalFree(v15);
    }
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      TruncatedSystemTimeFromRegKey = HashAssociation(StringSid, a3, v13, &v48, (unsigned __int16 **)&v41);
      v14 = (unsigned __int16 *)v41;
    }
    if ( StringSid )
      LocalFree(StringSid);
    if ( TruncatedSystemTimeFromRegKey >= 0 )
    {
      if ( CompareStringOrdinal(lpString1, -1, v14, -1, 0) != 2 )
      {
        v38 = 1;
        v30 = lpString1;
        v31 = (const unsigned __int16 *)pv;
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v50);
        v50[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
        DefaultAssocTelemetry::UserAssocVerifyHash::StartActivity(
          (DefaultAssocTelemetry::UserAssocVerifyHash *)v50,
          v31,
          a3,
          v30,
          v14);
        if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x8000000000LL) != 0 )
          McTemplateU0zz_EtwEventWriteTransfer(v32, &AppDefaults_UserChoiceHashMismatch, a3, pv);
        v41 = 0LL;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
          &v41,
          0LL);
        v41 = 0LL;
        TruncatedSystemTimeFromRegKey = SHGetUserSid(v33, &v41);
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          bIgnoreCase[0] = v48.wYear;
          LogAppDefaultInfo(
            L"QueryDefault-Mismatch: Association=%s, ProgId=%s, S=%s, T:%02d:%02d:%02d:%02d:%02d:%02d, RH=%s, CH=%s",
            a3,
            pv,
            v41,
            *(_QWORD *)bIgnoreCase,
            v48.wMonth,
            v48.wDayOfWeek,
            v48.wDay,
            v48.wHour,
            v48.wMinute,
            lpString1,
            v14);
          if ( IsLocalSystem((LPCWSTR)v41) )
          {
            TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
                                              &pv,
                                              a4);
          }
          else
          {
            StringSid = 0LL;
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &StringSid,
              0LL);
            if ( (int)TryToResetToRecommendedApp(a3) < 0 )
            {
              TruncatedSystemTimeFromRegKey = -2147024894;
              ClearUserChoice(v34, a3, v35);
            }
            else
            {
              v36 = StringSid;
              StringSid = 0LL;
              *a4 = v36;
            }
            if ( StringSid )
              CoTaskMemFree(StringSid);
          }
        }
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
          v50,
          0LL);
        if ( v41 )
          LocalFree(v41);
        v50[0] = &DefaultAssocTelemetry::UserAssocVerifyHash::`vftable';
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v50);
        wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<DefaultAssocLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(v50);
        goto LABEL_37;
      }
      *a4 = 0LL;
      v16 = (char *)pv;
      if ( pv )
      {
        memset(v49, 0, 24);
        v17 = v44;
        if ( v44 == -1 )
        {
          v17 = -1LL;
          do
            ++v17;
          while ( *((_WORD *)pv + v17) );
        }
        v18 = -1LL;
        do
          ++v18;
        while ( *((_WORD *)pv + v18) );
        if ( v17 == -1LL )
        {
          v17 = v18;
          v8 = v18;
        }
        else if ( v17 < v18 )
        {
          v8 = v17;
        }
        else
        {
          do
            ++v8;
          while ( *((_WORD *)pv + v8) );
        }
        TruncatedSystemTimeFromRegKey = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                                          v49,
                                          v17);
        v19 = (WCHAR *)v49[0];
        if ( TruncatedSystemTimeFromRegKey < 0 )
          goto LABEL_33;
        v20 = v17 + 1;
        if ( v20 - 1 > 0x7FFFFFFE )
        {
          if ( !v20 )
            goto LABEL_33;
        }
        else if ( v8 <= 0x7FFFFFFE )
        {
          v21 = (_WORD *)v49[0];
          v22 = v8 - v20;
          v23 = &v16[-v49[0]];
          do
          {
            if ( !(v22 + v20) )
              break;
            v24 = *(_WORD *)((char *)v21 + (_QWORD)v23);
            if ( !v24 )
              break;
            *v21++ = v24;
            --v20;
          }
          while ( v20 );
          v25 = v21 - 1;
          if ( v20 )
            v25 = v21;
          *v25 = 0;
          goto LABEL_33;
        }
        *(_WORD *)v49[0] = 0;
LABEL_33:
        if ( TruncatedSystemTimeFromRegKey >= 0 )
        {
          v26 = v19;
          v19 = 0LL;
          *a4 = v26;
        }
        if ( v19 )
          CoTaskMemFree(v19);
        goto LABEL_37;
      }
      TruncatedSystemTimeFromRegKey = -2147023728;
    }
LABEL_37:
    if ( v14 )
      CoTaskMemFree(v14);
    goto LABEL_39;
  }
LABEL_43:
  if ( lpString1 )
    CoTaskMemFree((LPVOID)lpString1);
  if ( TruncatedSystemTimeFromRegKey < 0 && !v38 )
    goto LABEL_52;
LABEL_46:
  if ( pv )
  {
    CoTaskMemFree(pv);
    pv = 0LL;
  }
  v44 = 0LL;
  v45 = 0LL;
  return (unsigned int)TruncatedSystemTimeFromRegKey;
}
