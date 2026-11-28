/*
 * XREFs of sub_1800356C8 @ 0x1800356C8
 * Callers:
 *     SHELL32_AddToFrontIconTable_0 @ 0x180033CD4 (SHELL32_AddToFrontIconTable_0.c)
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     SHELL32_AddToBackIconTable_0 @ 0x18003570C (SHELL32_AddToBackIconTable_0.c)
 *     SHELL32_IconCacheHandleAssociationChanged_0 @ 0x180091148 (SHELL32_IconCacheHandleAssociationChanged_0.c)
 *     sub_1800AE074 @ 0x1800AE074 (sub_1800AE074.c)
 *     sub_1800CF950 @ 0x1800CF950 (sub_1800CF950.c)
 *     SHELL32_907 @ 0x18026DE70 (SHELL32_907.c)
 *     SHELL32_SHAddSparseIcon_0 @ 0x18026E06C (SHELL32_SHAddSparseIcon_0.c)
 * Callees:
 *     <none>
 */

__int64 sub_1800356C8()
{
  unsigned int v0; // edi
  _DWORD *v2; // rbx

  v0 = 0;
  if ( *(_DWORD *)Global_WindowsStorage_fEndInitialized()
    || (v2 = (_DWORD *)Global_WindowsStorage_dwThreadInitializing(), *v2 == GetCurrentThreadId()) )
  {
    if ( qword_1806D71A8 )
      return 1;
  }
  return v0;
}
