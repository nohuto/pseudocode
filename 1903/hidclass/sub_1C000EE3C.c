/*
 * XREFs of sub_1C000EE3C @ 0x1C000EE3C
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     <none>
 */

NTSTATUS sub_1C000EE3C()
{
  NTSTATUS result; // eax

  result = 0;
  if ( !RegHandle )
    return EtwRegister(&ProviderId, EnableCallback, &RegHandle, &RegHandle);
  return result;
}
