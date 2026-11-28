/*
 * XREFs of ?_Xran@?$bitset@$03@std@@AEBAXXZ @ 0x180017A80
 * Callers:
 *     ??$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$03@std@@VAllowDenyPermissionFlags@23@@Z @ 0x1800163B8 (--$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x1800163E8 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 * Callees:
 *     <none>
 */

void __noreturn std::bitset<4>::_Xran()
{
  std::_Xout_of_range("invalid bitset<N> position");
  JUMPOUT(0x180017A91LL);
}
