/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x18005A9A0
 * Callers:
 *     IconCacheSave @ 0x180026BF4 (IconCacheSave.c)
 *     IconCacheHandleAssociationChanged @ 0x180026F74 (IconCacheHandleAssociationChanged.c)
 *     AddToBackIconTable @ 0x18005D5E0 (AddToBackIconTable.c)
 *     LookupBackIconIndex @ 0x18007B768 (LookupBackIconIndex.c)
 *     IconCacheFlush @ 0x1800B2154 (IconCacheFlush.c)
 *     AddToFrontIconTable @ 0x1800C46CC (AddToFrontIconTable.c)
 *     GetIconResourceInfoGivenILIndex @ 0x180240FF0 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x180241110 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 IconCacheReady(void)
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v0;
}
