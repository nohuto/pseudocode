/*
 * XREFs of NlsGetCodePageFromLocale @ 0x18001A0E8
 * Callers:
 *     GetLocaleInfoA @ 0x180019FD0 (GetLocaleInfoA.c)
 *     GetDateFormatA @ 0x180089530 (GetDateFormatA.c)
 *     GetTimeFormatA @ 0x18008B6D0 (GetTimeFormatA.c)
 *     NlsGetACPFromLocale @ 0x1800C9C90 (NlsGetACPFromLocale.c)
 *     GetStringTypeA @ 0x1800C9CF0 (GetStringTypeA.c)
 *     LCMapStringA @ 0x1800C9DE0 (LCMapStringA.c)
 *     NlsDispatchAnsiEnumProc @ 0x1800CE040 (NlsDispatchAnsiEnumProc.c)
 * Callees:
 *     SetLastError_0 @ 0x18001AB10 (SetLastError_0.c)
 *     GetLocaleInfoW @ 0x18001D290 (GetLocaleInfoW.c)
 *     IsValidCodePage @ 0x180043C90 (IsValidCodePage.c)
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
