/*
 * XREFs of sub_18054F260 @ 0x18054F260
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805400B0 @ 0x1805400B0 (sub_1805400B0.c)
 *     sub_1805416C0 @ 0x1805416C0 (sub_1805416C0.c)
 *     sub_18054E6D4 @ 0x18054E6D4 (sub_18054E6D4.c)
 */

void __fastcall sub_18054F260(__int64 a1, __int64 a2, const ITEMIDLIST *a3)
{
  int v6; // ebx

  if ( (*(_DWORD *)(a1 + 424) & 0x200) == 0
    || (v6 = sub_18054E6D4(a1, a2), v6 == (unsigned int)sub_18054E6D4(a1, (__int64)a3)) )
  {
    sub_1805416C0(a1, a2, a3);
  }
  else
  {
    *(_DWORD *)(a1 + 368) |= 4u;
    sub_1805400B0(a1);
  }
}
