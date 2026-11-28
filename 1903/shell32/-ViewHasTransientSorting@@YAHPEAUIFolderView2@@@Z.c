/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x18028D074
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18028C848 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x18028D8B0 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x18028B7AC (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return ((unsigned int)GetInheritFlags(a1) >> 1) & 1;
}
