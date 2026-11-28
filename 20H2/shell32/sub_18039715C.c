/*
 * XREFs of sub_18039715C @ 0x18039715C
 * Callers:
 *     sub_180391074 @ 0x180391074 (sub_180391074.c)
 *     sub_1803997D0 @ 0x1803997D0 (sub_1803997D0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18039715C(LPCWCH lpString1)
{
  char v2; // bl
  DWORD nSize; // [rsp+30h] [rbp-38h] BYREF
  WCHAR Buffer[16]; // [rsp+38h] [rbp-30h] BYREF

  nSize = 16;
  if ( !GetComputerNameW(Buffer, &nSize) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Buffer, -1, 1) != 2 )
    return 0;
  return v2;
}
