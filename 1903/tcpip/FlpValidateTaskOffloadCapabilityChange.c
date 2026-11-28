/*
 * XREFs of FlpValidateTaskOffloadCapabilityChange @ 0x1C00CFCC0
 * Callers:
 *     FlStatus @ 0x1C008ED50 (FlStatus.c)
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
