/*
 * XREFs of ?ILIsRooted@@YAHPEFBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D828C
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D7450 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D7C64 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1804F179C (-_IsParentOf@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ILIsRooted(const struct _ITEMIDLIST_ABSOLUTE *a1)
{
  if ( !a1 || *(_WORD *)a1 < 0x15u || *((_BYTE *)a1 + 2) != 30 )
    a1 = 0LL;
  return a1 != 0LL;
}
