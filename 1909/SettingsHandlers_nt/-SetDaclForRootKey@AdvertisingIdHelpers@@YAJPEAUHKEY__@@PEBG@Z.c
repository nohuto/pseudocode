/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801E46A8
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801E3D00 (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??0?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800078A0 (--0-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180010E14 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180019660 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D977 (memset_0.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003F364 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x180089DEC (--1-$out_param_t@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalF.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800AD158 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800ADB84 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800CA940 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$?RG@?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@QEBAXPEAG@Z @ 0x1801E39E4 (--$-RG@-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@QEBAXPEAG@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801E42A8 (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801E4A98 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?reset@?$unique_ptr@GU?$function_deleter@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x1801E4BC8 (-reset@-$unique_ptr@GU-$function_deleter@P6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@Z@wil@@@wistd@@QEAAX.c)
 */

__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, HKEY a2, const unsigned __int16 *a3)
{
  __int128 v4; // xmm1
  __int128 v5; // xmm0
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int64 v10; // rax
  struct Windows::Internal::String *v11; // rdx
  int CurrentUserSid; // eax
  unsigned int LastError; // edi
  __int64 v14; // rdx
  const WCHAR *StringRawBuffer; // rsi
  unsigned __int64 v16; // rdx
  unsigned __int16 **v17; // r9
  const char *v18; // r9
  BOOL v19; // edi
  const char *v20; // r9
  LPWSTR v21; // rcx
  void *v22; // r8
  int v23; // eax
  unsigned __int64 v24; // rdx
  unsigned __int16 **v25; // r9
  __int64 v26; // rdx
  BOOL v27; // edi
  const char *v28; // r9
  unsigned int v29; // eax
  unsigned __int32 v30; // eax
  unsigned __int64 *bIgnoreCase; // [rsp+28h] [rbp-E0h]
  unsigned __int64 *bIgnoreCasea; // [rsp+28h] [rbp-E0h]
  unsigned int v34; // [rsp+30h] [rbp-D8h]
  unsigned int v35; // [rsp+30h] [rbp-D8h]
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  DWORD cbSid[2]; // [rsp+48h] [rbp-C0h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+50h] [rbp-B8h] BYREF
  void **p_lpString1; // [rsp+58h] [rbp-B0h] BYREF
  LPWSTR StringSid; // [rsp+60h] [rbp-A8h] BYREF
  char v42; // [rsp+68h] [rbp-A0h]
  _OWORD v43[2]; // [rsp+70h] [rbp-98h] BYREF
  wchar_t v44; // [rsp+90h] [rbp-78h]
  _OWORD pSid[8]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v46; // [rsp+118h] [rbp+10h]
  wchar_t Buffer[256]; // [rsp+128h] [rbp+20h] BYREF
  WCHAR StringSecurityDescriptor[440]; // [rsp+328h] [rbp+220h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6B0h] [rbp+5A8h]

  v4 = *(_OWORD *)L"CI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[0] = *(_OWORD *)L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  v5 = *(_OWORD *)L"SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[1] = v4;
  v6 = *(_OWORD *)L"CI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[2] = v5;
  v7 = *(_OWORD *)L"BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[3] = v6;
  v8 = *(_OWORD *)L"CI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[4] = v7;
  v9 = *(_OWORD *)L"AC)(A;OICI;KR;;;RC)";
  pSid[5] = v8;
  pSid[6] = v9;
  v10 = *(_QWORD *)L"RC)";
  pSid[7] = *(_OWORD *)L"CI;KR;;;RC)";
  v46 = v10;
  memset_0(StringSecurityDescriptor, 0, 0x368uLL);
  v44 = aAOiciKaS[16];
  v43[0] = *(_OWORD *)L"(A;OICI;KA;;;%s)";
  v43[1] = *(_OWORD *)L"KA;;;%s)";
  memset_0(Buffer, 0, 0x1F8uLL);
  string = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&string, v11);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 261LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    goto LABEL_33;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CurrentUserSid = StringCchCopyW((unsigned __int16 *)StringSecurityDescriptor, 0x1B4uLL, (size_t *)pSid);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 269LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)v43, StringRawBuffer);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 276LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v16, Buffer, v17, bIgnoreCase, v34);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v14 = 283LL;
    goto LABEL_9;
  }
  if ( !RtlIsMultiSessionSku() )
  {
    memset_0(pSid, 0, 0x44uLL);
    cbSid[0] = 68;
    if ( !CreateWellKnownSid(WinBuiltinDefaultSystemManagedGroupSid, 0LL, pSid, cbSid) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x128,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    v18);
      goto LABEL_33;
    }
    lpString1 = 0LL;
    StringSid = 0LL;
    p_lpString1 = (void **)&lpString1;
    v42 = 1;
    v19 = ConvertSidToStringSidW(pSid, &StringSid);
    if ( v42 )
    {
      v21 = StringSid;
      v22 = *p_lpString1;
      *p_lpString1 = StringSid;
      if ( v22 )
        wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>::operator()<unsigned short>(
          (__int64)v21,
          v22);
    }
    if ( !v19 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x12B,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    v20);
LABEL_24:
      wistd::unique_ptr<unsigned short,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
        &lpString1,
        0LL);
      goto LABEL_33;
    }
    if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) != 2 )
    {
      v23 = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)v43, lpString1);
      LastError = v23;
      if ( v23 < 0 )
      {
        v26 = 308LL;
LABEL_23:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v26,
          (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
          (const char *)(unsigned int)v23);
        goto LABEL_24;
      }
      v23 = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v24, Buffer, v25, bIgnoreCasea, v35);
      LastError = v23;
      if ( v23 < 0 )
      {
        v26 = 315LL;
        goto LABEL_23;
      }
    }
    wistd::unique_ptr<unsigned short,wil::function_deleter<void * (*)(void *),&void * LocalFree(void *)>>::reset(
      &lpString1,
      0LL);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pSecurityDescriptor);
  StringSid = 0LL;
  p_lpString1 = &pSecurityDescriptor;
  v42 = 1;
  v27 = ConvertStringSecurityDescriptorToSecurityDescriptorW(
          StringSecurityDescriptor,
          1u,
          (PSECURITY_DESCRIPTOR *)&StringSid,
          0LL);
  wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>>>((__int64)&p_lpString1);
  if ( v27 )
  {
    v30 = RegSetKeySecurity(hKey, 4u, pSecurityDescriptor);
    if ( !v30 )
    {
      LastError = 0;
      goto LABEL_32;
    }
    v29 = wil::details::in1diag3::Return_Win32(
            retaddr,
            329LL,
            (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
            (const char *)v30);
  }
  else
  {
    v29 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x144,
            (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
            v28);
  }
  LastError = v29;
LABEL_32:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&pSecurityDescriptor);
LABEL_33:
  if ( string )
    WindowsDeleteString(string);
  return LastError;
}
