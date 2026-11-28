/*
 * XREFs of DSA_DestroyCallback @ 0x180420F50
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180313D0C (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x180318BB0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x180420F78 (DSA_EnumCallback.c)
 */

void __fastcall DSA_DestroyCallback(_DSA *pdsa, int (__fastcall *pfnCB)(void *, void *), void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(pdsa, pfnCB, pData);
  DSA_Destroy(pdsa);
}
