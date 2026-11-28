/*
 * XREFs of ?ViewHasTransientSorting@@YAHPEAUIFolderView2@@@Z @ 0x1802BC718
 * Callers:
 *     ?ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x1802BBEE0 (-ViewEqualsViewSettings@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     SaveTopViewSettings @ 0x1802BCF60 (SaveTopViewSettings.c)
 * Callees:
 *     ?GetInheritFlags@@YA?AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z @ 0x1802BAE38 (-GetInheritFlags@@YA-AW4IHVS_FLAGS@@PEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ViewHasTransientSorting(struct IFolderView2 *a1)
{
  return ((unsigned int)GetInheritFlags(a1) >> 1) & 1;
}
