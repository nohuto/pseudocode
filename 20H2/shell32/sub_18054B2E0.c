/*
 * XREFs of sub_18054B2E0 @ 0x18054B2E0
 * Callers:
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     ILCombine @ 0x18004FD10 (ILCombine.c)
 *     sub_180516144 @ 0x180516144 (sub_180516144.c)
 */

void __fastcall sub_18054B2E0(__int64 a1, const ITEMIDLIST *a2, int a3)
{
  LPITEMIDLIST v5; // rax
  __int64 v6; // r8
  LPITEMIDLIST v7; // rbx

  v5 = ILCombine(*(LPCITEMIDLIST *)(a1 + 208), a2);
  v7 = v5;
  if ( v5 )
  {
    sub_180516144(a1, 7 - (a3 != 0), v6, v5);
    CoTaskMemFree(v7);
  }
}
