/*
 * XREFs of sub_180083A78 @ 0x180083A78
 * Callers:
 *     sub_1800839A0 @ 0x1800839A0 (sub_1800839A0.c)
 * Callees:
 *     sub_180083B44 @ 0x180083B44 (sub_180083B44.c)
 */

__int64 __fastcall sub_180083A78(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v4; // r9d
  int v7; // ecx
  int v8; // edx
  int v9; // r9d
  int v10; // r11d
  int v11; // edx
  int v12; // ecx
  int v13; // r11d
  unsigned int v14; // r9d
  unsigned int v15; // r10d
  __int64 v16; // rcx
  float v17; // xmm0_4
  __int64 result; // rax

  v4 = *(_DWORD *)(a1 + 176) * a3[4];
  v7 = a3[4] * *(_DWORD *)(a1 + 180);
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)(a2 + 16) = 0;
  v8 = (unsigned __int64)(715827883LL * v4) >> 32;
  v9 = a3[3] - a3[1];
  v10 = v8;
  v11 = (unsigned __int64)(715827883LL * v7) >> 32;
  v12 = a3[2] - *a3;
  v13 = ((unsigned int)v10 >> 31) + (v10 >> 4);
  *(_DWORD *)a2 = v12 / v13;
  *(_DWORD *)(a2 + 4) = v9 / (int)(((unsigned int)v11 >> 31) + (v11 >> 4));
  *(float *)(a2 + 8) = sub_180083B44(a1, (unsigned int)v12, (unsigned int)v13);
  v17 = sub_180083B44(v16, v14, v15);
  *(_DWORD *)(a2 + 16) = a3[5];
  result = a2;
  *(float *)(a2 + 12) = v17;
  return result;
}
