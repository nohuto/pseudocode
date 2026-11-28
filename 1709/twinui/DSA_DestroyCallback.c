/*
 * XREFs of DSA_DestroyCallback @ 0x1804818D0
 * Callers:
 *     ??_GCMultipleValues@@AEAAPEAXI@Z @ 0x180348AE0 (--_GCMultipleValues@@AEAAPEAXI@Z.c)
 *     ?InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z @ 0x18034D2A0 (-InitValue@CMultipleValues@@UEAAJAEBUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     DSA_EnumCallback @ 0x1804818F0 (DSA_EnumCallback.c)
 */

void __fastcall DSA_DestroyCallback(_DSA *pdsa, int (__fastcall *pfnCB)(void *, void *), void *pData)
{
  if ( pfnCB )
    DSA_EnumCallback(pdsa, pfnCB, pData);
  DSA_Destroy(pdsa);
}
