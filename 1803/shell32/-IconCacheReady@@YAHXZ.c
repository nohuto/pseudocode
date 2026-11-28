/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x18005FF10
 * Callers:
 *     AddToBackIconTable @ 0x18005CBC4 (AddToBackIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x18005CC30 (SHELL32_LookupFrontIconIndex.c)
 *     LookupBackIconIndex @ 0x180061FD0 (LookupBackIconIndex.c)
 *     AddToFrontIconTable @ 0x18009F6D8 (AddToFrontIconTable.c)
 *     IconCacheFlush @ 0x1800A04F8 (IconCacheFlush.c)
 *     GetIconResourceInfoGivenILIndex @ 0x1801F8D20 (GetIconResourceInfoGivenILIndex.c)
 *     IconCacheHandleAssociationChanged @ 0x1801F8D98 (IconCacheHandleAssociationChanged.c)
 *     IconCacheSave @ 0x1801F8EC4 (IconCacheSave.c)
 *     SHAddSparseIcon @ 0x1801F9278 (SHAddSparseIcon.c)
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
