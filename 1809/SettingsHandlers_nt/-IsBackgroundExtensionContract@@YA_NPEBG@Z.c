/*
 * XREFs of ?IsBackgroundExtensionContract@@YA_NPEBG@Z @ 0x1800767C4
 * Callers:
 *     ?v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation@ApplicationModel@Windows@@@Z @ 0x18020F0E0 (-v_GetActivationKind@CActivatedEventArgsBase@@EEAAJPEAUHSTRING__@@PEAW4ActivationKind@Activation.c)
 * Callees:
 *     <none>
 */

char __fastcall IsBackgroundExtensionContract(LPCWCH lpString1)
{
  char v1; // bl
  LPCWCH *v2; // rsi
  unsigned int v3; // edi

  v1 = 0;
  v2 = (LPCWCH *)off_1802A4650;
  v3 = 0;
  while ( CompareStringOrdinal(lpString1, -1, *v2, -1, 0) != 2 )
  {
    ++v3;
    ++v2;
    if ( v3 >= 0xA )
      return v1;
  }
  return 1;
}
