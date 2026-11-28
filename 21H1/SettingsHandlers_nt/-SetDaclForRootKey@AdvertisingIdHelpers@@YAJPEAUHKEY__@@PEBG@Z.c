/*
 * XREFs of ?SetDaclForRootKey@AdvertisingIdHelpers@@YAJPEAUHKEY__@@PEBG@Z @ 0x1801CE240
 * Callers:
 *     ?CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1801CE688 (-CreateOrOpenHkcuRootKey@AdvertisingIdHelpers@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000E32C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132C0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180046570 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?close_reset@?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@SAXPEAX@Z @ 0x1800B60E0 (-close_reset@-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_constant@_K$0.c)
 *     ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801CDEB0 (-StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z.c)
 *     ?GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z @ 0x1801CE0BC (-GetCurrentUserSid@AdvertisingIdHelpers@@YAJPEAVString@Internal@Windows@@@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     memset_0 @ 0x1802395FD (memset_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AdvertisingIdHelpers::SetDaclForRootKey(HKEY hKey, HKEY a2, const unsigned __int16 *a3)
{
  struct Windows::Internal::String *v4; // rdx
  int CurrentUserSid; // eax
  unsigned int v6; // edi
  __int64 v7; // rdx
  const WCHAR *StringRawBuffer; // rsi
  __int64 v9; // rdx
  unsigned __int16 **v10; // r9
  const char *v11; // r9
  BOOL v12; // edi
  const char *v13; // r9
  HLOCAL v14; // r8
  int v15; // eax
  __int64 v16; // rdx
  unsigned __int16 **v17; // r9
  __int64 v18; // rdx
  void *v19; // rcx
  WCHAR *v20; // rcx
  const char *v21; // r9
  BOOL v22; // r14d
  LPWSTR v23; // rsi
  _QWORD *v24; // rdi
  unsigned int LastError; // eax
  unsigned __int32 v26; // eax
  LPCWCH lpString1; // [rsp+38h] [rbp-D0h] BYREF
  HSTRING string; // [rsp+40h] [rbp-C8h] BYREF
  HLOCAL *p_pSecurityDescriptor; // [rsp+48h] [rbp-C0h]
  LPWSTR StringSid; // [rsp+50h] [rbp-B8h] BYREF
  int v32; // [rsp+58h] [rbp-B0h]
  DWORD cbSid[2]; // [rsp+60h] [rbp-A8h] BYREF
  PSECURITY_DESCRIPTOR pSecurityDescriptor; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h]
  _OWORD v36[2]; // [rsp+78h] [rbp-90h] BYREF
  wchar_t v37; // [rsp+98h] [rbp-70h]
  _OWORD pSid[8]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v39; // [rsp+128h] [rbp+20h]
  wchar_t Buffer[256]; // [rsp+138h] [rbp+30h] BYREF
  WCHAR StringSecurityDescriptor[440]; // [rsp+338h] [rbp+230h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D0h] [rbp+5C8h]

  v35 = -2LL;
  pSid[0] = *(_OWORD *)L"D:P(A;OICI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[1] = *(_OWORD *)L"CI;KA;;;SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[2] = *(_OWORD *)L"SY)(A;OICI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[3] = *(_OWORD *)L"CI;KA;;;BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[4] = *(_OWORD *)L"BA)(A;OICI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[5] = *(_OWORD *)L"CI;KR;;;AC)(A;OICI;KR;;;RC)";
  pSid[6] = *(_OWORD *)L"AC)(A;OICI;KR;;;RC)";
  pSid[7] = *(_OWORD *)L"CI;KR;;;RC)";
  v39 = *(_QWORD *)L"RC)";
  memset_0(StringSecurityDescriptor, 0, 0x368uLL);
  v36[0] = *(_OWORD *)L"(A;OICI;KA;;;%s)";
  v36[1] = *(_OWORD *)L"KA;;;%s)";
  v37 = aAOiciKaS[16];
  memset_0(Buffer, 0, 0x1F8uLL);
  string = 0LL;
  CurrentUserSid = AdvertisingIdHelpers::GetCurrentUserSid(&string, v4);
  v6 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v7 = 261LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    goto LABEL_40;
  }
  StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
  CurrentUserSid = StringCchCopyW((char *)StringSecurityDescriptor, 436LL, (char *)pSid);
  v6 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v7 = 269LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)v36, StringRawBuffer);
  v6 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v7 = 276LL;
    goto LABEL_9;
  }
  CurrentUserSid = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v9, (char *)Buffer, v10);
  v6 = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v7 = 283LL;
    goto LABEL_9;
  }
  if ( RtlIsMultiSessionSku() )
  {
LABEL_28:
    pSecurityDescriptor = 0LL;
    p_pSecurityDescriptor = &pSecurityDescriptor;
    StringSid = 0LL;
    LOBYTE(v32) = 1;
    v22 = ConvertStringSecurityDescriptorToSecurityDescriptorW(
            StringSecurityDescriptor,
            1u,
            (PSECURITY_DESCRIPTOR *)&StringSid,
            0LL);
    if ( (_BYTE)v32 )
    {
      v23 = StringSid;
      v24 = p_pSecurityDescriptor;
      if ( *p_pSecurityDescriptor )
        wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>::close_reset(*p_pSecurityDescriptor);
      *v24 = v23;
    }
    if ( v22 )
    {
      v26 = RegSetKeySecurity(hKey, 4u, pSecurityDescriptor);
      if ( !v26 )
      {
        v6 = 0;
LABEL_38:
        v19 = pSecurityDescriptor;
        if ( !pSecurityDescriptor )
          goto LABEL_40;
        goto LABEL_39;
      }
      LastError = wil::details::in1diag3::Return_Win32(
                    retaddr,
                    (void *)0x149,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    (const char *)v26);
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x144,
                    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
                    v21);
    }
    v6 = LastError;
    goto LABEL_38;
  }
  memset_0(pSid, 0, 0x44uLL);
  cbSid[0] = 68;
  if ( !CreateWellKnownSid(WinBuiltinDefaultSystemManagedGroupSid, 0LL, pSid, cbSid) )
  {
    v6 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x128,
           (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
           v11);
    goto LABEL_40;
  }
  lpString1 = 0LL;
  p_pSecurityDescriptor = (HLOCAL *)&lpString1;
  StringSid = 0LL;
  LOBYTE(v32) = 1;
  v12 = ConvertSidToStringSidW(pSid, &StringSid);
  if ( (_BYTE)v32 )
  {
    v14 = *p_pSecurityDescriptor;
    *p_pSecurityDescriptor = StringSid;
    if ( v14 )
      LocalFree(v14);
  }
  if ( !v12 )
  {
    v6 = wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x12B,
           (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
           v13);
    goto LABEL_24;
  }
  if ( CompareStringOrdinal(lpString1, -1, StringRawBuffer, -1, 1) == 2 )
  {
LABEL_26:
    v20 = (WCHAR *)lpString1;
    lpString1 = 0LL;
    if ( v20 )
      LocalFree(v20);
    goto LABEL_28;
  }
  v15 = StringCchPrintfW(Buffer, 252LL, (const unsigned __int16 *)v36, lpString1);
  v6 = v15;
  if ( v15 >= 0 )
  {
    v15 = StringCchCatExW((unsigned __int16 *)StringSecurityDescriptor, v16, (char *)Buffer, v17);
    v6 = v15;
    if ( v15 < 0 )
    {
      v18 = 315LL;
      goto LABEL_23;
    }
    goto LABEL_26;
  }
  v18 = 308LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v18,
    (__int64)"onecore\\base\\appmodel\\advertisingid\\helper\\advertisingidhelpers.cpp",
    (const char *)(unsigned int)v15);
LABEL_24:
  v19 = (void *)lpString1;
  lpString1 = 0LL;
  if ( !v19 )
    goto LABEL_40;
LABEL_39:
  LocalFree(v19);
LABEL_40:
  if ( string )
    WindowsDeleteString(string);
  return v6;
}
