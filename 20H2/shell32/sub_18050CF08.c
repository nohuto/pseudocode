/*
 * XREFs of sub_18050CF08 @ 0x18050CF08
 * Callers:
 *     sub_18001A6F0 @ 0x18001A6F0 (sub_18001A6F0.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 */

__int64 __fastcall sub_18050CF08(__int64 a1, _WORD *a2, unsigned int a3, int a4, _DWORD *a5, _DWORD *a6)
{
  int v8; // edx
  int v9; // ecx

  *a5 = 0;
  *a6 = 0;
  *a2 = 0;
  v8 = sub_180055790(a2, a3, a1 + 572 + (-(__int64)(a4 != 0) & 0xFFFFFFFFFFFFFDF8uLL));
  if ( v8 >= 0 )
  {
    if ( a4 )
      v9 = *(_DWORD *)(a1 + 1092);
    else
      v9 = *(_DWORD *)(a1 + 1096);
    *a5 = v9;
    *a6 = a4 != 0 ? 4 : 2;
  }
  return (unsigned int)v8;
}
