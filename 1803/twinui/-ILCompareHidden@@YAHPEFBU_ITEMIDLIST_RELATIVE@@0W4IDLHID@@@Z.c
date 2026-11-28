/*
 * XREFs of ?ILCompareHidden@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A7DF0
 * Callers:
 *     ?ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A7E70 (-ILCompareHiddenLibraryEnum@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 *     ?ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z @ 0x1802A7F00 (-ILCompareHiddenStackData@@YAHPEFBU_ITEMIDLIST_RELATIVE@@0W4IDLHID@@@Z.c)
 * Callees:
 *     memcmp_0 @ 0x180059617 (memcmp_0.c)
 *     ?ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z @ 0x1800D5A44 (-ILFindHiddenIDOn@@YAPEFBU_HIDDENITEMID@@PEFBU_ITEMIDLIST_RELATIVE@@W4IDLHID@@H@Z.c)
 */

int __fastcall ILCompareHidden(const ITEMIDLIST *a1, const ITEMIDLIST *a2, int a3)
{
  const struct _HIDDENITEMID *v5; // rsi
  const struct _HIDDENITEMID *v6; // rdx
  int result; // eax

  v5 = ILFindHiddenIDOn(a1, a3);
  v6 = ILFindHiddenIDOn(a2, a3);
  result = 0;
  if ( !v5 )
  {
    if ( !v6 )
      return result;
    return -1;
  }
  if ( !v6 )
    return 1;
  if ( *(_WORD *)v5 < *(_WORD *)v6 )
    return -1;
  if ( *(_WORD *)v5 <= *(_WORD *)v6 )
    return memcmp_0(v5, v6, *(unsigned __int16 *)v5 - 2LL);
  else
    return 1;
}
