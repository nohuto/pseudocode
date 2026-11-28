/*
 * XREFs of NlsGetCodePageFromLocale @ 0x180067D18
 * Callers:
 *     GetLocaleInfoA @ 0x180067C00 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x180084680 (GetDateFormatA.c)
 *     NlsGetACPFromLocale @ 0x1800C2640 (NlsGetACPFromLocale.c)
 *     GetStringTypeA @ 0x1800C26A0 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800C2790 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800C6E90 (NlsDispatchAnsiEnumProc.c)
 *     GetTimeFormatA @ 0x1800CC9C0 (GetTimeFormatA.c)
 * Callees:
 *     SetLastError_0 @ 0x180038C70 (SetLastError_0.c)
 *     GetLocaleInfoW @ 0x18003BB30 (GetLocaleInfoW.c)
 *     IsValidCodePage @ 0x1800413E0 (IsValidCodePage.c)
 */

__int64 __fastcall NlsGetCodePageFromLocale(LCID a1, int a2)
{
  __int64 result; // rax
  unsigned int LCData; // [rsp+38h] [rbp+10h] BYREF

  LCData = 0;
  if ( (a2 & 0x60000000) != 0 )
    return (unsigned int)gAnsiCodePage;
  if ( a1 == 1033 || a1 == 127 )
  {
    result = CodePage;
    if ( !CodePage )
    {
      result = IsValidCodePage(0x4E4u) ? 1252 : 65001;
      CodePage = result;
    }
  }
  else
  {
    if ( a1 == 2048 )
      return (unsigned int)gAnsiCodePage;
    if ( GetLocaleInfoW(a1, 0xA0001004, (LPWSTR)&LCData, 2) )
    {
      result = LCData;
      if ( !LCData )
        return (unsigned int)gAnsiCodePage;
    }
    else
    {
      SetLastError_0(0x57u);
      return 0LL;
    }
  }
  return result;
}
