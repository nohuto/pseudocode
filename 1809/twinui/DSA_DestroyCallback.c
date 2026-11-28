/*
 * XREFs of DSA_DestroyCallback @ 0x180406110
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x1802F385C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x1802F8750 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180406138 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  DSA_Destroy(hdsa);
}
