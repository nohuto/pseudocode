/*
 * XREFs of ?IsExemptFromPurging@@YAHH@Z @ 0x1800DA510
 * Callers:
 *     PurgeSystemIcon @ 0x1800DA4EC (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1801F7BD4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 *     IconCacheHandleAssociationChanged @ 0x1801F8D98 (IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005CCA0 (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 */

_BOOL8 __fastcall IsExemptFromPurging(int a1)
{
  return a1 == (unsigned int)Shell_GetStockImageIndex(SIID_DOCNOASSOC)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_FOLDER)
      || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_RECYCLERFULL|SIID_PRINTER|0x80);
}
