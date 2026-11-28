/*
 * XREFs of GetStringTypeA @ 0x1800C9CF0
 * Callers:
 *     <none>
 * Callees:
 *     NlsGetCodePageFromLocale @ 0x18001A0E8 (NlsGetCodePageFromLocale.c)
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetStringTypeW @ 0x18004A810 (GetStringTypeW.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     NlsAnsiToUnicode @ 0x1800C9B38 (NlsAnsiToUnicode.c)
 */

BOOL __stdcall GetStringTypeA(LCID Locale, DWORD dwInfoType, LPCSTR lpSrcStr, int cchSrc, LPWORD lpCharType)
{
  UINT CodePageFromLocale; // eax
  LPCWCH v9; // rbx
  BOOL StringTypeW; // edi
  int cchSrca; // [rsp+30h] [rbp-138h] BYREF
  LPCWCH lpSrcStra; // [rsp+38h] [rbp-130h] BYREF
  _BYTE v14[256]; // [rsp+40h] [rbp-128h] BYREF

  CodePageFromLocale = NlsGetCodePageFromLocale(Locale, 0);
  if ( !CodePageFromLocale || lpSrcStr == (LPCSTR)lpCharType )
  {
    SetLastError_0(0x57u);
    return 0;
  }
  lpSrcStra = (LPCWCH)v14;
  if ( !(unsigned int)NlsAnsiToUnicode(CodePageFromLocale, lpSrcStr, cchSrc, (WCHAR **)&lpSrcStra, &cchSrca) )
    return 0;
  v9 = lpSrcStra;
  StringTypeW = GetStringTypeW(dwInfoType, lpSrcStra, cchSrca, lpCharType);
  if ( v9 != (LPCWCH)v14 )
  {
    if ( v9 )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpSrcStra);
  }
  return StringTypeW;
}
