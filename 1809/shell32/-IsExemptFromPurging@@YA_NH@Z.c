/*
 * XREFs of ?IsExemptFromPurging@@YA_NH@Z @ 0x1800552A0
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x180026F74 (IconCacheHandleAssociationChanged.c)
 *     PurgeSystemIcon @ 0x1801061D0 (PurgeSystemIcon.c)
 *     ?MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z @ 0x1802406B4 (-MaybeAgeImageList@CIconCache@@QEAAXHPEAUIImageList2@@HI@Z.c)
 * Callees:
 *     ?Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z @ 0x18005893C (-Shell_GetStockImageIndex@@YAHW4SHSTOCKICONID@@@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x180058AB0 (Shell_GetCachedImageIndexW.c)
 *     ?GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z @ 0x180059740 (-GetShellIconLocation@@YAJW4SHSTOCKICONID@@PEAU_SHSTOCKICONINFO@@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

char __fastcall IsExemptFromPurging(int a1)
{
  char v2; // bl
  int CachedImageIndexW; // eax
  struct _SHSTOCKICONINFO v5; // [rsp+20h] [rbp-238h] BYREF

  memset_0(&v5, 0, sizeof(v5));
  v2 = 0;
  if ( (int)GetShellIconLocation(SIID_DOCNOASSOC, &v5) < 0 )
    CachedImageIndexW = -1;
  else
    CachedImageIndexW = Shell_GetCachedImageIndexW(v5.szPath, v5.iIcon, 0);
  if ( a1 == CachedImageIndexW || a1 == (unsigned int)Shell_GetStockImageIndex(SIID_FOLDER) )
    return 1;
  return v2;
}
