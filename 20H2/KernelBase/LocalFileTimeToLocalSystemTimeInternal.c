/*
 * XREFs of LocalFileTimeToLocalSystemTimeInternal @ 0x18005FB98
 * Callers:
 *     SystemTimeToTzSpecificLocalTimeEx @ 0x180001980 (SystemTimeToTzSpecificLocalTimeEx.c)
 *     ?FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z @ 0x1800029B0 (-FInternalParseHttpDate@@YAHPEAU_FILETIME@@PEAU_SYSTEMTIME@@PEBD@Z.c)
 *     InternetTimeFromSystemTimeA @ 0x180003E40 (InternetTimeFromSystemTimeA.c)
 *     TzSpecificLocalTimeToSystemTime @ 0x18005ECB0 (TzSpecificLocalTimeToSystemTime.c)
 *     SystemTimeToTzSpecificLocalTime @ 0x18005F320 (SystemTimeToTzSpecificLocalTime.c)
 *     GetLocalTime @ 0x18005FAC0 (GetLocalTime.c)
 *     LocalFileTimeToLocalSystemTime @ 0x180127EA0 (LocalFileTimeToLocalSystemTime.c)
 *     TzSpecificLocalTimeToSystemTimeEx @ 0x180128710 (TzSpecificLocalTimeToSystemTimeEx.c)
 * Callees:
 *     __security_check_cookie @ 0x180095530 (__security_check_cookie.c)
 */

__int64 __fastcall LocalFileTimeToLocalSystemTimeInternal(__int64 *a1, _WORD *a2, __int64 a3)
{
  __int64 v5; // [rsp+20h] [rbp-20h] BYREF
  _WORD v6[8]; // [rsp+28h] [rbp-18h] BYREF

  v5 = *a1;
  if ( v5 < 0 )
  {
    RtlSetLastWin32Error(0x57u);
    return 0LL;
  }
  else
  {
    RtlpTimeToTimeFields(&v5, v6, a3);
    *a2 = v6[0];
    a2[1] = v6[1];
    a2[3] = v6[2];
    a2[2] = v6[7];
    a2[4] = v6[3];
    a2[5] = v6[4];
    a2[6] = v6[5];
    a2[7] = v6[6];
    return 1LL;
  }
}
