/*
 * XREFs of sub_18046A368 @ 0x18046A368
 * Callers:
 *     sub_1803029B0 @ 0x1803029B0 (sub_1803029B0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

BOOLEAN __fastcall sub_18046A368(_DWORD *a1)
{
  BOOLEAN result; // al
  int v3; // eax
  _DWORD v4[80]; // [rsp+30h] [rbp-D0h] BYREF

  result = EtwEventEnabled(RegHandle, &stru_180620CD0);
  if ( result )
  {
    memset(v4, 0, sizeof(v4));
    v4[2] = a1[2];
    v4[6] = a1[3];
    v4[10] = a1[4];
    v4[14] = a1[5];
    v4[18] = a1[6];
    v4[22] = a1[7];
    v4[26] = a1[8];
    v4[30] = a1[9];
    v4[34] = a1[10];
    v4[38] = a1[11];
    v4[42] = a1[12];
    v4[46] = a1[13];
    v4[50] = a1[14];
    v4[54] = a1[15];
    v4[58] = a1[16];
    v4[62] = a1[17];
    v4[66] = a1[18];
    v4[70] = a1[19];
    v4[74] = a1[20];
    v4[0] = 16;
    v4[1] = 1;
    v4[4] = 16;
    v4[5] = 1;
    v4[8] = 16;
    v4[9] = 1;
    v4[12] = 16;
    v4[13] = 1;
    v4[16] = 16;
    v4[17] = 1;
    v4[20] = 16;
    v4[21] = 1;
    v4[24] = 16;
    v4[25] = 1;
    v4[28] = 16;
    v4[29] = 1;
    v4[32] = 16;
    v4[33] = 1;
    v4[36] = 16;
    v4[37] = 1;
    v4[40] = 16;
    v4[41] = 1;
    v4[44] = 16;
    v4[45] = 1;
    v4[48] = 16;
    v4[49] = 1;
    v4[52] = 16;
    v4[53] = 1;
    v4[56] = 16;
    v4[57] = 1;
    v4[60] = 16;
    v4[61] = 1;
    v4[64] = 16;
    v4[65] = 1;
    v4[68] = 16;
    v4[69] = 1;
    v4[72] = 16;
    v3 = a1[21];
    v4[73] = 1;
    v4[77] = 1;
    v4[76] = 16;
    v4[78] = v3;
    return WinSqmAddToStreamEx(0LL, 8388LL, 20LL, v4, 0);
  }
  return result;
}
