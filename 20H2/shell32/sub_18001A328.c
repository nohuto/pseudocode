/*
 * XREFs of sub_18001A328 @ 0x18001A328
 * Callers:
 *     sub_180082668 @ 0x180082668 (sub_180082668.c)
 * Callees:
 *     sub_18001A390 @ 0x18001A390 (sub_18001A390.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

char __fastcall sub_18001A328(__int64 a1)
{
  char v1; // bl
  __int64 v2; // rcx
  _BYTE v4[336]; // [rsp+20h] [rbp-168h] BYREF

  v1 = 0;
  if ( (int)sub_180056860(v4, 167LL, L"CLSID\\%s", a1) >= 0 )
    return sub_18001A390(v2, v4);
  return v1;
}
