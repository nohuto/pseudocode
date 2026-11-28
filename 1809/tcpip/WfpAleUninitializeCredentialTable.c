/*
 * XREFs of WfpAleUninitializeCredentialTable @ 0x1C0169EFC
 * Callers:
 *     WfpAleInitialize @ 0x1C00B641C (WfpAleInitialize.c)
 * Callees:
 *     PplDestroyLookasideList @ 0x1C01B963C (PplDestroyLookasideList.c)
 */

__int64 WfpAleUninitializeCredentialTable()
{
  return PplDestroyLookasideList(credentialInformationPPLookasideList, 0x69436C41u);
}
