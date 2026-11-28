/*
 * XREFs of GetIconResourceInfoGivenILIndex @ 0x1802474A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IconCacheReady@@YAHXZ @ 0x1800BDA6C (-IconCacheReady@@YAHXZ.c)
 *     ?GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180246A44 (-GetIconResourceInfoGivenILIndex@CIconCache@@QEAAJH_KPEAGPEAHPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 */

__int64 __fastcall GetIconResourceInfoGivenILIndex(
        __int64 a1,
        __int64 a2,
        char *a3,
        int *a4,
        struct _ITEMIDLIST_ABSOLUTE **a5)
{
  int v8; // r14d
  CIconCache *v9; // rcx

  *(_WORD *)a3 = 0;
  v8 = a1;
  *a5 = 0LL;
  *a4 = 0;
  if ( (unsigned int)IconCacheReady(a1) )
    return CIconCache::GetIconResourceInfoGivenILIndex(v9, v8, a2, a3, a4, a5);
  else
    return 2147500037LL;
}
