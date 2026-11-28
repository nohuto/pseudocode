/*
 * XREFs of sub_1802F0B0C @ 0x1802F0B0C
 * Callers:
 *     sub_1802EEF20 @ 0x1802EEF20 (sub_1802EEF20.c)
 *     sub_1802F27D0 @ 0x1802F27D0 (sub_1802F27D0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1802F0B0C(char **a1)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  unsigned __int64 v4; // r9
  __int64 v6; // [rsp+20h] [rbp-A8h]
  WCHAR Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  LoadStringW(hInstance, 0x30CAu, Buffer, 64);
  v4 = -1LL;
  do
    ++v4;
  while ( Buffer[v4] );
  return sub_180062A10(v3, v2, Buffer, v4, v6, a1);
}
