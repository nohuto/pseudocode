/*
 * XREFs of sub_1800AA0F0 @ 0x1800AA0F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA1F4 @ 0x1800AA1F4 (sub_1800AA1F4.c)
 */

__int64 __fastcall sub_1800AA0F0(int a1, __int64 a2, int a3, _DWORD *a4, int a5, unsigned int a6)
{
  int v7; // r10d
  int v8; // eax

  v7 = -2147024809;
  if ( a6 < 4 )
  {
    if ( !a2
      || (a5 & 4) != 0
      || (v7 = sub_1800AA1F4(a1, a2, a3, *((_DWORD *)&unk_1806D5870 + 4 * (int)a6 + 3), (__int64)a4, a5), v7 < 0) )
    {
      v7 = 0;
      if ( (a5 & 2) != 0 )
        v8 = *((_DWORD *)&unk_1806D5870 + 4 * (int)a6 + 1);
      else
        v8 = *((_DWORD *)&unk_1806D5870 + 4 * (int)a6 + 2);
      *a4 = v8;
    }
  }
  return (unsigned int)v7;
}
