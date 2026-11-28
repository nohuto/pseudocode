/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800159C0
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180015814 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x18004E384 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800BE580 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800F2C74 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180228AF8 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18038DE68 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039CF8C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x1804799EC (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x18047B524 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x18047B8A8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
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
