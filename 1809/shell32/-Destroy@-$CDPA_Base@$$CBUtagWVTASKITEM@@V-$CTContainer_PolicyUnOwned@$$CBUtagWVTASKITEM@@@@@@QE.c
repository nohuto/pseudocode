/*
 * XREFs of ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ @ 0x1800107B8
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18001060C (--1CEnumHandlers@@AEAA@XZ.c)
 *     ?_MessagePump@CChangeNotify@@AEAAXXZ @ 0x180025D80 (-_MessagePump@CChangeNotify@@AEAAXXZ.c)
 *     ??1CCollapsingClient@@MEAA@XZ @ 0x180035FE0 (--1CCollapsingClient@@MEAA@XZ.c)
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x1800FC814 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180223C98 (--1CEnumUICommand@@AEAA@XZ.c)
 *     ??1CResultsFolder@@EEAA@XZ @ 0x18038F824 (--1CResultsFolder@@EEAA@XZ.c)
 *     ??1CProgressDialogUI@@UEAA@XZ @ 0x18039E93C (--1CProgressDialogUI@@UEAA@XZ.c)
 *     ??1CPreviewHost@@AEAA@XZ @ 0x180478018 (--1CPreviewHost@@AEAA@XZ.c)
 *     ??1CLegacyViewState@@QEAA@XZ @ 0x180479B54 (--1CLegacyViewState@@QEAA@XZ.c)
 *     ?_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z @ 0x180479EE8 (-_LoadPositionBlob@CLegacyViewState@@AEAAXKPEAUIStream@@@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x1800ADA90 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800B3C20 (DPA_Destroy.c)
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
