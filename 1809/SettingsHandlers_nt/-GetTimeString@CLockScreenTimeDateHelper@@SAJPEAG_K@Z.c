/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x18020D0F8
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18018F950 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18000FE90 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180093A44 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800B7F3C (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800B8670 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z @ 0x18020D39C (-GetTimeString@CLockScreenTimeDateHelper@@SAJ_NAEBU_SYSTEMTIME@@PEBG2PEAGI02PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(unsigned __int16 *a1)
{
  unsigned __int64 v2; // rdi
  bool v3; // cl
  const unsigned __int16 *v4; // r9
  int TimeString; // eax
  __int64 v6; // rdx
  unsigned __int64 v7; // rcx
  unsigned int v8; // ebx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rsi
  PWSTR v11; // rax
  PWSTR v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  LPWORD lpCharType; // [rsp+28h] [rbp-E0h]
  unsigned int v17; // [rsp+30h] [rbp-D8h]
  bool v18; // [rsp+38h] [rbp-D0h]
  const unsigned __int16 *v19; // [rsp+40h] [rbp-C8h]
  PCWSTR pszStart; // [rsp+58h] [rbp-B0h] BYREF
  WORD CharType[4]; // [rsp+60h] [rbp-A8h] BYREF
  unsigned __int16 *v22; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v23; // [rsp+70h] [rbp-98h]
  __int64 v24; // [rsp+78h] [rbp-90h]
  _SYSTEMTIME SystemTime; // [rsp+80h] [rbp-88h] BYREF
  unsigned __int16 v26[40]; // [rsp+98h] [rbp-70h] BYREF
  WCHAR LocaleName[88]; // [rsp+E8h] [rbp-20h] BYREF
  size_t Buffer[26]; // [rsp+198h] [rbp+90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+290h] [rbp+188h]

  GetLocalTime(&SystemTime);
  memset_0(LocaleName, 0, 0xAAuLL);
  if ( !GetUserDefaultLocaleName(LocaleName, 85) )
    LocaleName[0] = 0;
  memset_0(v26, 0, sizeof(v26));
  v22 = 0LL;
  v23 = 0LL;
  v24 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v2 = -1LL;
  v23 = -1LL;
  v24 = -1LL;
  TimeString = CLockScreenTimeDateHelper::GetTimeString(
                 v3,
                 &SystemTime,
                 (const unsigned __int16 *)LocaleName,
                 v4,
                 v26,
                 v17,
                 v18,
                 v19,
                 &v22);
  v8 = TimeString;
  if ( TimeString < 0 )
  {
    v9 = 49LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)TimeString);
    goto LABEL_26;
  }
  v10 = v22;
  pszStart = 0LL;
  do
    ++v2;
  while ( v22[v2] );
  TimeString = _AllocStringWorker<CTCoAllocPolicy>(v7, v6, v22, v2, (__int64)lpCharType, (STRSAFE_LPWSTR *)&pszStart);
  v8 = TimeString;
  if ( TimeString < 0 )
  {
    v9 = 53LL;
    goto LABEL_9;
  }
  v11 = StrChrIW(pszStart, 58);
  if ( v11 )
  {
    *v11 = 0;
    v12 = v11 + 1;
    if ( GetStringTypeExW(0x400u, 2u, pszStart, 1, CharType) && CharType[0] == 2 )
    {
      v13 = StringCchPrintfW((wchar_t *)Buffer, 100LL, aS_3, pszStart, v12);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = 84LL;
        goto LABEL_17;
      }
    }
    else
    {
      v13 = StringCchPrintfW((wchar_t *)Buffer, 100LL, &word_180372280, pszStart, v12);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = 79LL;
        goto LABEL_17;
      }
    }
    v13 = StringCchCopyW(a1, 0x104uLL, Buffer);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 88LL;
      goto LABEL_17;
    }
  }
  else
  {
    v13 = StringCchCopyW(a1, 0x104uLL, (size_t *)v10);
    v8 = v13;
    if ( v13 < 0 )
    {
      v14 = 94LL;
LABEL_17:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v14,
        (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
        (const char *)(unsigned int)v13);
      if ( pszStart )
        CoTaskMemFree((LPVOID)pszStart);
      goto LABEL_26;
    }
  }
  if ( pszStart )
    CoTaskMemFree((LPVOID)pszStart);
  v8 = 0;
LABEL_26:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>(&v22);
  return v8;
}
