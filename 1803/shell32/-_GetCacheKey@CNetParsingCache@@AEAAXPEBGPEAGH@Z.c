/*
 * XREFs of ?_GetCacheKey@CNetParsingCache@@AEAAXPEBGPEAGH@Z @ 0x180321D88
 * Callers:
 *     ?_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z @ 0x180321108 (-_AddToCache@CNetParsingCache@@AEAAXPEBGPEAU_ITEMIDLIST_RELATIVE@@JH@Z.c)
 *     ?_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPEAJ@Z @ 0x1803232C4 (-_LookupInCache@CNetParsingCache@@AEAAJPEBGPEAUIBindCtx@@HPEAPEAU_ITEMIDLIST_RELATIVE@@PEAPEBGPE.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

void __fastcall CNetParsingCache::_GetCacheKey(CNetParsingCache *this, char *a2, unsigned __int16 *a3)
{
  __int64 v4; // rdx

  if ( (int)StringCchCopyW((char *)a3, 260LL, a2) >= 0 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a3[v4] );
    CharLowerBuffW(a3, v4);
    while ( !PathIsRootW(a3) && PathRemoveFileSpecW(a3) )
      ;
  }
}
