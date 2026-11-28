/*
 * XREFs of ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x18024D904
 * Callers:
 *     _SHDisplayNameFromScopeAndSubQueries_::_1_::dtor$0 @ 0x1800F3C39 (_SHDisplayNameFromScopeAndSubQueries_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$2 @ 0x18024D6A8 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$2.c)
 * Callees:
 *     DPA_Destroy @ 0x1803BB470 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x1803BB4D0 (DPA_DestroyCallback.c)
 */

BOOL __fastcall CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>::~CDPA<unsigned short,CTContainer_PolicyUnOwned<unsigned short>>(
        struct _DPA **a1)
{
  struct _DPA *v2; // rcx
  BOOL result; // eax

  v2 = *a1;
  if ( v2 )
  {
    g_pfn_DPA_DestroyCallback(
      v2,
      (PFNDAENUMCALLBACK)CDPA_Base<IFilterCondition,CTContainer_PolicyUnOwned<IFilterCondition>>::_StandardDestroyCB,
      0LL);
    *a1 = 0LL;
    result = DPA_Destroy(0LL);
    *a1 = 0LL;
  }
  return result;
}
