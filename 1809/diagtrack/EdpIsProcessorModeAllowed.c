/*
 * XREFs of EdpIsProcessorModeAllowed @ 0x180025DD8
 * Callers:
 *     ?IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ @ 0x18001D8FC (-IsProcessorModeAllowed@EnterpriseData@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801D903C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 EdpIsProcessorModeAllowed()
{
  int v1; // [rsp+40h] [rbp+8h] BYREF
  ULONG v2; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v2 = 4;
  NtQueryLicenseValue(&ValueName, 0LL, &v1, 4u, &v2);
  return v1 == 1;
}
