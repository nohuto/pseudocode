/*
 * XREFs of ?_Xran@?$bitset@$03@std@@AEBAXXZ @ 0x18001C368
 * Callers:
 *     ??$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$03@std@@VAllowDenyPermissionFlags@23@@Z @ 0x18001ACA0 (--$SetBit@VAllowDenyPermissionFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA.c)
 *     ??$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAEAV?$bitset@$04@std@@VEventBlockReasonFlags@23@@Z @ 0x18001ACD0 (--$SetBit@VEventBlockReasonFlags@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SAXAE.c)
 * Callees:
 *     <none>
 */

void __noreturn std::bitset<4>::_Xran()
{
  std::_Xout_of_range("invalid bitset<N> position");
  JUMPOUT(0x18001C379LL);
}
