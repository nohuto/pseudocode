/*
 * XREFs of sub_18022F0D4 @ 0x18022F0D4
 * Callers:
 *     sub_1800A1200 @ 0x1800A1200 (sub_1800A1200.c)
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18022F0D4(int a1, _DWORD *a2)
{
  __int64 v2; // rax
  _DWORD *v3; // r8
  unsigned int v4; // r9d

  v2 = 0LL;
  v3 = &unk_180629DB4;
  v4 = -2147024809;
  while ( *v3 != a1 )
  {
    v2 = (unsigned int)(v2 + 1);
    v3 += 2;
    if ( (unsigned int)v2 >= 8 )
      return v4;
  }
  v4 = 0;
  *a2 = *((_DWORD *)&unk_180629DB0 + 2 * v2);
  return v4;
}
