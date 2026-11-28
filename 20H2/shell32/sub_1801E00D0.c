/*
 * XREFs of sub_1801E00D0 @ 0x1801E00D0
 * Callers:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_180358348 @ 0x180358348 (sub_180358348.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1801BBAAC @ 0x1801BBAAC (sub_1801BBAAC.c)
 */

__int64 __fastcall sub_1801E00D0(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  _BYTE v6[144]; // [rsp+20h] [rbp-A8h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[21] < 0 )
    v2 = a1[21];
  if ( v3 < 1 )
  {
    memset(v6, 0, sizeof(v6));
    sub_1801BBAAC((__int64)v6);
  }
  v4 = a1[19];
  if ( v4 >= 0 )
  {
    a1[19] = v2;
    v4 = v2;
  }
  a1[18] = v3 - 1;
  return (unsigned int)v4;
}
