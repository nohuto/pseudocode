/*
 * XREFs of EdpIsProcessorModeAllowed @ 0x18023EBAC
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB45C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801B3B74 (-IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

_BOOL8 EdpIsProcessorModeAllowed()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&stru_18037A2B0, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
