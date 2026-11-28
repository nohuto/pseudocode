/*
 * XREFs of sub_180280FD4 @ 0x180280FD4
 * Callers:
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_1800AAB68 @ 0x1800AAB68 (sub_1800AAB68.c)
 */

__int64 __fastcall sub_180280FD4(__int64 a1, _DWORD *a2, int a3, ITEMIDLIST *a4, unsigned __int16 *a5)
{
  unsigned int v5; // ebx

  v5 = 0;
  if ( *(_DWORD *)(a1 + 112)
    && *(_DWORD *)(a1 + 120) == 5
    && (*a2 == 0x20000 || *a2 == 16)
    && ILIsEqual(a4, *(LPCITEMIDLIST *)(a1 + 88)) )
  {
    return 0LL;
  }
  if ( (a2[7] & 0x4000) == 0
    || a3 != *a2
    || (!a4 || !(unsigned int)sub_1800AAB68(*(unsigned __int16 **)(a1 + 8), &a4->mkid.cb, 0))
    && (!a5 || !(unsigned int)sub_1800AAB68(*(unsigned __int16 **)(a1 + 8), a5, 0)) )
  {
    return 1;
  }
  return v5;
}
