/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18001FE94
 * Callers:
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18001FD84 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180037C7C (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18006C294 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x18014D3DC (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x1801DAB0C (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18032B59C (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x180339468 (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CListViewHost@@EEAA@XZ @ 0x180399C94 (--1CListViewHost@@EEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x180409E08 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x18002BE90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180097EE0 (DPA_Destroy.c)
 */

BOOL __fastcall CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy(
        struct _DPA **a1)
{
  BOOL result; // eax
  struct _DPA *v3; // rcx

  result = 1;
  v3 = *a1;
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, CQueueItem::AppliesTo, 0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
