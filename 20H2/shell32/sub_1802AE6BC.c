/*
 * XREFs of sub_1802AE6BC @ 0x1802AE6BC
 * Callers:
 *     sub_1802AE718 @ 0x1802AE718 (sub_1802AE718.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180557F58 @ 0x180557F58 (sub_180557F58.c)
 */

bool __fastcall sub_1802AE6BC(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // eax
  char v4; // cl
  _WORD v6[256]; // [rsp+30h] [rbp-428h] BYREF
  _BYTE v7[528]; // [rsp+230h] [rbp-228h] BYREF

  v3 = sub_180557F58(a1, v6, a3, v7);
  v4 = 0;
  if ( v3 >= 0 )
    return v6[0] != 0;
  return v4;
}
