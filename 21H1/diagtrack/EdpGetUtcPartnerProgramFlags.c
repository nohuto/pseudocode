/*
 * XREFs of EdpGetUtcPartnerProgramFlags @ 0x1802412B4
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18006A8F4 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall EdpGetUtcPartnerProgramFlags(unsigned __int64 *a1)
{
  return EdppPopulateProgramFlags(a1);
}
