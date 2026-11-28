/*
 * XREFs of USBC_WmiUnload @ 0x1C002C8C4
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A570 (USBC_DriverUnload.c)
 *     DriverEntry @ 0x1C002F1B0 (DriverEntry.c)
 * Callees:
 *     <none>
 */

void USBC_WmiUnload()
{
  if ( P )
  {
    ExFreePoolWithTag(P, 0x43627355u);
    P = 0LL;
  }
  LOBYTE(WPP_MAIN_CB.DeviceObjectExtension) = 0;
}
