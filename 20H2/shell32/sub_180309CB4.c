/*
 * XREFs of sub_180309CB4 @ 0x180309CB4
 * Callers:
 *     sub_180318410 @ 0x180318410 (sub_180318410.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_1803057A8 @ 0x1803057A8 (sub_1803057A8.c)
 *     sub_18030F39C @ 0x18030F39C (sub_18030F39C.c)
 */

BOOLEAN __fastcall sub_180309CB4(_DWORD *a1)
{
  BOOLEAN result; // al
  int v3; // eax
  _DWORD v4[36]; // [rsp+30h] [rbp-49h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180621F90);
  if ( result )
  {
    if ( a1[1] == 1 )
    {
      a1[4] += sub_18030F39C(a1);
    }
    else if ( !a1[1] )
    {
      a1[3] += sub_18030F39C(a1);
    }
    memset(v4, 0, sizeof(v4));
    v4[2] = *a1;
    v4[6] = a1[1];
    v4[10] = a1[2];
    v4[14] = a1[3];
    v4[18] = a1[4];
    v4[22] = a1[5];
    v4[26] = a1[6];
    v3 = a1[7];
    v4[0] = 16;
    v4[4] = 16;
    v4[8] = 16;
    v4[12] = 16;
    v4[16] = 16;
    v4[20] = 16;
    v4[24] = 16;
    v4[28] = 16;
    v4[32] = 16;
    v4[30] = v3;
    v4[34] = a1[8];
    v4[1] = 1;
    v4[5] = 1;
    v4[9] = 1;
    v4[13] = 1;
    v4[17] = 1;
    v4[21] = 1;
    v4[25] = 1;
    v4[29] = 1;
    v4[33] = 1;
    WinSqmAddToStreamEx(0LL, 8387LL, 9LL, v4, 0);
    return sub_1803057A8((__int64)a1);
  }
  return result;
}
