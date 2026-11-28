/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1C00DDED4
 * Callers:
 *     FlStatus @ 0x1C00AC7F0 (FlStatus.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpValidateTaskOffloadCapabilityChange(_BYTE *a1)
{
  char result; // al

  result = 1;
  if ( !a1[1] || *a1 != 0xA7 )
    return 0;
  return result;
}
