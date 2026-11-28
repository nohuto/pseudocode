/*
 * XREFs of DSA_DestroyCallback @ 0x1803BBDB0
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x18028D260 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180291AA0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1803BBDD0 (DSA_EnumCallback.c)
 */

void __stdcall DSA_DestroyCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(hdsa, pfnCB, pData);
  DSA_Destroy(hdsa);
}
