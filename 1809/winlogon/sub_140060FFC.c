/*
 * XREFs of sub_140060FFC @ 0x140060FFC
 * Callers:
 *     sub_1400377F4 @ 0x1400377F4 (sub_1400377F4.c)
 * Callees:
 *     memset @ 0x14003961A (memset.c)
 *     sub_1400527E0 @ 0x1400527E0 (sub_1400527E0.c)
 */

__int64 __fastcall sub_140060FFC(_DWORD *a1)
{
  int v2; // ecx
  int v3; // r8d
  int v4; // edx
  _BYTE v6[152]; // [rsp+20h] [rbp-98h] BYREF

  v2 = -2147024322;
  v3 = a1[18];
  if ( (int)a1[21] < 0 )
    v2 = a1[21];
  if ( v3 < 1 )
  {
    memset(v6, 0, 0x90uLL);
    sub_1400527E0((__int64)v6);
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
