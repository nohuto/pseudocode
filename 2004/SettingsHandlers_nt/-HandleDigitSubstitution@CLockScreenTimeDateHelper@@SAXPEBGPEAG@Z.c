/*
 * XREFs of ?HandleDigitSubstitution@CLockScreenTimeDateHelper@@SAXPEBGPEAG@Z @ 0x1801CB2F4
 * Callers:
 *     ?GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801CAC84 (-GetTimeString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 *     ?GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z @ 0x1801CAFC4 (-GetDateString@CLockScreenTimeDateHelper@@SAJPEAG_K@Z.c)
 * Callees:
 *     ?_SubstituteDigits@@YAXPEBGPEAG@Z @ 0x1801CB29C (-_SubstituteDigits@@YAXPEBGPEAG@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

void __fastcall CLockScreenTimeDateHelper::HandleDigitSubstitution(const unsigned __int16 *a1, unsigned __int16 *a2)
{
  WCHAR LCData[4]; // [rsp+20h] [rbp-38h] BYREF
  WCHAR v4[12]; // [rsp+28h] [rbp-30h] BYREF

  if ( GetLocaleInfoEx(0LL, 0x20001014u, LCData, 2) && (*(_DWORD *)LCData & 0xFFFFFFFD) == 0 )
  {
    if ( GetLocaleInfoEx(0LL, 0x13u, v4, 11) )
      _SubstituteDigits((const unsigned __int16 *)v4, a2);
  }
}
