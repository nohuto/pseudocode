/*
 * XREFs of ?_LockSizeMatchEvent@@YAHPEBUCHANGELOCK@@@Z @ 0x18002A390
 * Callers:
 *     ?IsValid@CHANGELOCK@@QEBAHXZ @ 0x18002A348 (-IsValid@CHANGELOCK@@QEBAHXZ.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x18002A50C (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 */

_BOOL8 __fastcall _LockSizeMatchEvent(const struct _ITEMIDLIST_RELATIVE **a1)
{
  unsigned int v2; // ebx
  unsigned int *v3; // rdx

  v2 = (ILGetSizeAndDepth(a1[1], 0LL) + 7) & 0xFFFFFFF8;
  return v2 + ILGetSizeAndDepth(a1[2], v3) + 48 == *((_DWORD *)a1[3] + 1);
}
