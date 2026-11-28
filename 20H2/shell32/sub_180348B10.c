/*
 * XREFs of sub_180348B10 @ 0x180348B10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180348AC8 @ 0x180348AC8 (sub_180348AC8.c)
 */

__int64 __fastcall sub_180348B10(__int64 a1, int a2, __int64 a3)
{
  int v5; // eax
  int v6; // r11d

  v5 = sub_180348AC8(a2);
  *(_DWORD *)(a1 + 12) = v5;
  *(_DWORD *)(a1 + 16) = v6;
  if ( v5 == -1 )
    return 2147942487LL;
  else
    return sub_180055790((_WORD *)(a1 + 20), 260LL, a3);
}
