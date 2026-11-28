/*
 * XREFs of sub_18022F110 @ 0x18022F110
 * Callers:
 *     sub_1800A1200 @ 0x1800A1200 (sub_1800A1200.c)
 *     sub_180232124 @ 0x180232124 (sub_180232124.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022F110(int a1, _DWORD *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_180629DB0;
  v4 = -2147467259;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_180629DB0 + 2 * v2 + 1);
  return v4;
}
