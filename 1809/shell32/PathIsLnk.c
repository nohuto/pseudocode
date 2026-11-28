/*
 * XREFs of PathIsLnk @ 0x18005287C
 * Callers:
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x18006F184 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x1800A2990 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     PathIsShortcut @ 0x1801F425C (PathIsShortcut.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1804630B4 (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x180464A20 (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PathIsLnk(const WCHAR *a1)
{
  unsigned int v1; // ebx
  const WCHAR *ExtensionW; // rax

  v1 = 0;
  if ( !a1 )
    return 0LL;
  ExtensionW = PathFindExtensionW(a1);
  LOBYTE(v1) = StrCmpICW(L".lnk", ExtensionW) == 0;
  return v1;
}
