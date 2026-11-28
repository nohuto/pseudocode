/*
 * XREFs of PciEnableDisableWppTracing @ 0x1C0012BC4
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C00181B0 (PciEarlyRestoreResources.c)
 * Callees:
 *     <none>
 */

void __fastcall PciEnableDisableWppTracing(char a1)
{
  BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) = a1 == 0;
}
