/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x1800C95AC
 * Callers:
 *     IconCacheSave @ 0x1800C6718 (IconCacheSave.c)
 *     IconCacheFlush @ 0x1800C88A0 (IconCacheFlush.c)
 *     IconCacheHandleAssociationChanged @ 0x1800C8B4C (IconCacheHandleAssociationChanged.c)
 *     AddToFrontIconTable @ 0x1800C8EFC (AddToFrontIconTable.c)
 *     LookupBackIconIndex @ 0x1800C927C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x1800C9308 (AddToBackIconTable.c)
 *     SHELL32_LookupFrontIconIndex @ 0x1800C9390 (SHELL32_LookupFrontIconIndex.c)
 *     GetIconResourceInfoGivenILIndex @ 0x180246A70 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x180246B90 (SHAddSparseIcon.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IconCacheReady(__int64 a1)
{
  unsigned int v1; // edi
  _DWORD *v3; // rbx

  v1 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized(a1)
    || (v3 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v3 == GetCurrentThreadId()) )
  {
    if ( g_pIconCache )
      return 1;
  }
  return v1;
}
