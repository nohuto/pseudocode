/*
 * XREFs of PciEnableDisableWppTracing @ 0x1C0011514
 * Callers:
 *     PciEarlyRestoreResources @ 0x1C0017030 (PciEarlyRestoreResources.c)
 * Callees:
 *     <none>
 */

void __fastcall PciEnableDisableWppTracing(char a1)
{
  BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) = a1 == 0;
}
