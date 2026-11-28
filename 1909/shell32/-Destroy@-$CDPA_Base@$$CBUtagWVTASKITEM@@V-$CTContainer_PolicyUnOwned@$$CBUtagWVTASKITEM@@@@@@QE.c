/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x18000A080
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x180009ED4 (--1CEnumHandlers@@AEAA@XZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x1800951B4 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x1800CA020 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800F0D94 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180228088 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18038D718 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039C83C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x18047940C (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x18047AF44 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x18047B2C8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x180030FE0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1800358A0 (DPA_DestroyCallback.c)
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
