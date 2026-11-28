/*
 * XREFs of PathIsLnk @ 0x180024880
 * Callers:
 *     ?QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z @ 0x180087420 (-QueryContextMenu@COpenWithMenu@@EEAAJPEAUHMENU__@@IIII@Z.c)
 *     PathIsShortcut @ 0x18021A1A0 (PathIsShortcut.c)
 *     ?ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18048BF1C (-ShouldAddLinkPage@@YAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z @ 0x18048D89C (-_ValidateLink@@YAHPEAULINKPROP_DATA@@@Z.c)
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
