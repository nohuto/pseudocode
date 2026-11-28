/*
 * XREFs of GetRTZIForYear @ 0x1801DF0A0
 * Callers:
 *     GetDstDataForPreviousYear @ 0x1801DF4EC (GetDstDataForPreviousYear.c)
 *     GetDstDataForNextYear @ 0x1801DF534 (GetDstDataForNextYear.c)
 *     GetDstDataForYear @ 0x1801DF610 (GetDstDataForYear.c)
 * Callees:
 *     GetRTZI @ 0x1801DF054 (GetRTZI.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 */

__int64 __fastcall GetRTZIForYear(HKEY a1, unsigned __int16 a2, BYTE *a3)
{
  unsigned int v5; // ebx
  wchar_t Buffer[8]; // [rsp+20h] [rbp-38h] BYREF

  v5 = -2147467259;
  if ( !_itow_s(a2, Buffer, 5uLL, 10) )
    return (unsigned int)GetRTZI(a1, (const WCHAR *)Buffer, a3);
  return v5;
}
