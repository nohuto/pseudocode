/*
 * XREFs of ?IconCacheReady@@YAHXZ @ 0x18004D7F8
 * Callers:
 *     IconCacheHandleAssociationChanged @ 0x18003BBFC (IconCacheHandleAssociationChanged.c)
 *     AddToFrontIconTable @ 0x18004CCB4 (AddToFrontIconTable.c)
 *     LookupBackIconIndex @ 0x18004D36C (LookupBackIconIndex.c)
 *     AddToBackIconTable @ 0x18004D83C (AddToBackIconTable.c)
 *     IconCacheSave @ 0x18008D41C (IconCacheSave.c)
 *     IconCacheFlush @ 0x1800A3954 (IconCacheFlush.c)
 *     GetIconResourceInfoGivenILIndex @ 0x18026D150 (GetIconResourceInfoGivenILIndex.c)
 *     SHAddSparseIcon @ 0x18026D34C (SHAddSparseIcon.c)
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
