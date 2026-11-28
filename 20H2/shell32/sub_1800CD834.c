/*
 * XREFs of sub_1800CD834 @ 0x1800CD834
 * Callers:
 *     sub_1800CD1AC @ 0x1800CD1AC (sub_1800CD1AC.c)
 *     sub_1800CD7C8 @ 0x1800CD7C8 (sub_1800CD7C8.c)
 *     sub_180202650 @ 0x180202650 (sub_180202650.c)
 *     sub_180299090 @ 0x180299090 (sub_180299090.c)
 *     sub_18030545C @ 0x18030545C (sub_18030545C.c)
 *     sub_18042FB80 @ 0x18042FB80 (sub_18042FB80.c)
 *     sub_1804F1250 @ 0x1804F1250 (sub_1804F1250.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800CD834(LCID a1)
{
  unsigned int v1; // ebx
  WCHAR LCData[4]; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( GetLocaleInfoW(a1, 0x20000070u, LCData, 2) > 0 )
    LOBYTE(v1) = *(_DWORD *)LCData == 1;
  return v1;
}
