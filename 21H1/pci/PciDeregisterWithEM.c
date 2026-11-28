/*
 * XREFs of PciDeregisterWithEM @ 0x1C0064244
 * Callers:
 *     DriverEntry @ 0x1C006D394 (DriverEntry.c)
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
