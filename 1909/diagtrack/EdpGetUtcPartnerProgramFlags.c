/*
 * XREFs of EdpGetUtcPartnerProgramFlags @ 0x180027174
 * Callers:
 *     ?PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ @ 0x18001D818 (-PopulateProgramFlags@EnterpriseData@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x1801E321C (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall EdpGetUtcPartnerProgramFlags(unsigned __int64 *a1)
{
  return EdppPopulateProgramFlags(a1);
}
