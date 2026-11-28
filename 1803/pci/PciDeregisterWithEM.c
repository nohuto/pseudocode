/*
 * XREFs of PciDeregisterWithEM @ 0x1C00535FC
 * Callers:
 *     DriverEntry @ 0x1C005A378 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.Dpc.SystemArgument1 )
    return EmProviderDeregister();
  return result;
}
