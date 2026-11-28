/*
 * XREFs of PciEnableDisableWppTracing @ 0x1C000E334
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C0013810 (PciEarlyRestoreResources.c)
 * Callees:
 *     <none>
 */

void __fastcall PciEnableDisableWppTracing(char a1)
{
  BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) = a1 == 0;
}
