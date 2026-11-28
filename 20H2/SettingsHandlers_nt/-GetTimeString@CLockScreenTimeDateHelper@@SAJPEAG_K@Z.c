/*
 * XREFs of ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801CCB94
 * Callers:
 *     ?GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180124520 (-GetNamedValue@CLockScreenPreview@Personalization@SystemSettings@@MEAAJPEAUHSTRING__@@PEAPEAUIIn.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E304 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800132D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x180062708 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801CD204 (-HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall CLockScreenTimeDateHelper::GetTimeString(char *a1)
{
  WCHAR v2; // bx
  int v3; // edi
  const WCHAR *v4; // rbx
  IMalloc *v5; // rsi
  const unsigned __int16 *v6; // rcx
  IMalloc *v7; // rbx
  int v8; // eax
  IMalloc *v9; // rcx
  PWSTR v10; // rax
  PWSTR v11; // rdi
  __int64 v12; // rdx
  PCWSTR pszStart; // [rsp+38h] [rbp-D0h] BYREF
  WORD CharType[4]; // [rsp+40h] [rbp-C8h] BYREF
  LPVOID pv[3]; // [rsp+48h] [rbp-C0h] BYREF
  _SYSTEMTIME SystemTime; // [rsp+60h] [rbp-A8h] BYREF
  WCHAR LCData[40]; // [rsp+78h] [rbp-90h] BYREF
  WCHAR LocaleName[88]; // [rsp+C8h] [rbp-40h] BYREF
  IMalloc TimeStr[10]; // [rsp+178h] [rbp+70h] BYREF
  wchar_t Buffer[104]; // [rsp+1C8h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2C0h] [rbp+1B8h]

  GetLocalTime(&SystemTime);
  memset_0(LocaleName, 0, 0xAAuLL);
  if ( GetUserDefaultLocaleName(LocaleName, 85) )
  {
    v2 = LocaleName[0];
  }
  else
  {
    v2 = 0;
    LocaleName[0] = 0;
  }
  memset_0(LCData, 0, sizeof(LCData));
  pv[0] = 0LL;
  pv[1] = (LPVOID)-1LL;
  pv[2] = (LPVOID)-1LL;
  v3 = -2147467259;
  v4 = (const WCHAR *)((unsigned __int64)LocaleName & -(__int64)(v2 != 0));
  v5 = 0LL;
  GetLocaleInfoEx(v4, 0x79u, LCData, 40);
  if ( !GetTimeFormatEx(v4, 6u, &SystemTime, LCData, (LPWSTR)TimeStr, 40) )
  {
LABEL_29:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x31,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)v3);
    if ( v5 )
    {
      v9 = v5;
      goto LABEL_31;
    }
    return (unsigned int)v3;
  }
  v3 = CoAllocString(TimeStr, (unsigned __int16 **)pv);
  if ( v3 < 0 )
  {
    v5 = (IMalloc *)pv[0];
    goto LABEL_29;
  }
  v7 = (IMalloc *)pv[0];
  CLockScreenTimeDateHelper::HandleDigitSubstitution(v6, (unsigned __int16 *)pv[0]);
  pszStart = 0LL;
  v8 = CoAllocString(v7, (unsigned __int16 **)&pszStart);
  v3 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_8;
  }
  v10 = StrChrIW(pszStart, 58);
  if ( v10 )
  {
    *v10 = 0;
    v11 = v10 + 1;
    if ( GetStringTypeExW(0x400u, 2u, pszStart, 1, CharType) && CharType[0] == 2 )
    {
      v3 = StringCchPrintfW(Buffer, 100LL, aS_2, pszStart, v11);
      if ( v3 < 0 )
      {
        v12 = 84LL;
        goto LABEL_15;
      }
    }
    else
    {
      v3 = StringCchPrintfW(Buffer, 100LL, &word_1802EC718, pszStart, v11);
      if ( v3 < 0 )
      {
        v12 = 79LL;
        goto LABEL_15;
      }
    }
    v3 = StringCchCopyW(a1, 260LL, (char *)Buffer);
    if ( v3 < 0 )
    {
      v12 = 88LL;
      goto LABEL_15;
    }
  }
  else
  {
    v3 = StringCchCopyW(a1, 260LL, (char *)v7);
    if ( v3 < 0 )
    {
      v12 = 94LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v12,
        (__int64)"shell\\lib\\lockscreentimedate\\lockscreentimedate.cpp",
        (const char *)(unsigned int)v3);
      if ( pszStart )
        CoTaskMemFree((LPVOID)pszStart);
LABEL_8:
      if ( v7 )
      {
        v9 = v7;
LABEL_31:
        CoTaskMemFree(v9);
        return (unsigned int)v3;
      }
      return (unsigned int)v3;
    }
  }
  if ( pszStart )
    CoTaskMemFree((LPVOID)pszStart);
  if ( v7 )
    CoTaskMemFree(v7);
  return 0LL;
}
