/*
 * XREFs of sub_1804595D4 @ 0x1804595D4
 * Callers:
 *     sub_180458920 @ 0x180458920 (sub_180458920.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1804595D4(__int64 a1, __int64 a2)
{
  int *v2; // rcx
  int v3; // r8d
  __int64 v4; // rax
  int v6; // [rsp+0h] [rbp-60h] BYREF
  _DWORD v7[19]; // [rsp+4h] [rbp-5Ch]

  v2 = &v6;
  v3 = *(_BYTE *)(a2 + 2) & 0x7F;
  v6 = 70;
  v4 = 0LL;
  v7[0] = 14;
  v7[1] = 65;
  v7[2] = 18;
  v7[3] = 66;
  v7[4] = 15;
  v7[5] = 67;
  v7[6] = 51;
  v7[7] = 73;
  v7[8] = 3;
  v7[9] = 79;
  v7[10] = 16;
  v7[11] = 71;
  v7[12] = 13;
  v7[13] = 72;
  v7[14] = 8;
  v7[15] = 74;
  v7[16] = 41;
  v7[17] = 75;
  v7[18] = 114;
  while ( *v2 != v3 )
  {
    v4 = (unsigned int)(v4 + 1);
    v2 += 2;
    if ( (unsigned int)v4 >= 0xA )
      return 0LL;
  }
  return (unsigned int)v7[2 * v4];
}
