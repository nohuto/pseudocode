/*
 * XREFs of EdpGetUtcPartnerProgramFlags @ 0x18023EBA0
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1800BB45C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801B3EF8 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall EdpGetUtcPartnerProgramFlags(unsigned __int64 *a1)
{
  return EdppPopulateProgramFlags(a1);
}
