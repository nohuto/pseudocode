/*
 * XREFs of ?_Xran@?$bitset@$01@std@@AEBAXXZ @ 0x180012E34
 * Callers:
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x18001A6FC (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 * Callees:
 *     <none>
 */

void __noreturn std::bitset<2>::_Xran()
{
  std::_Xout_of_range("invalid bitset<N> position");
  JUMPOUT(0x180012E45LL);
}
