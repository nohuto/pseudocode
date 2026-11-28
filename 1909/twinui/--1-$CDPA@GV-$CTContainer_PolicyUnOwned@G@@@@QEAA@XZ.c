/*
 * XREFs of ??1?$CDPA@GV?$CTContainer_PolicyUnOwned@G@@@@QEAA@XZ @ 0x180166104
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$2 @ 0x1800DFAFD (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$2.c)
 *     _SHDisplayNameFromScopeAndSubQueries_::_1_::dtor$0 @ 0x1801683B0 (_SHDisplayNameFromScopeAndSubQueries_--_1_--dtor$0.c)
 * Callees:
 *     DPA_Destroy @ 0x180425AA0 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x180425B00 (DPA_DestroyCallback.c)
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
