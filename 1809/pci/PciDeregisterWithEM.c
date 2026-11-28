/*
 * XREFs of PciDeregisterWithEM @ 0x1C005C350
 * Callers:
 *     DriverEntry @ 0x1C00635E8 (DriverEntry.c)
 * Callees:
 *     <none>
 */

__int64 PciDeregisterWithEM()
{
  __int64 result; // rax

  if ( WPP_MAIN_CB.SecurityDescriptor )
    return EmProviderDeregister();
  return result;
}
