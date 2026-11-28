/*
 * XREFs of ?AddInspector@ComposedOrInspector@Diagnostics@Microsoft@@QEAAXV?$unique_ptr@VIStringInspector@Diagnostics@Microsoft@@U?$default_delete@VIStringInspector@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1801E72FC
 * Callers:
 *     _lambda_2763a8e509548fed1d8cb51c98f547e0_::operator() @ 0x1801E6FD0 (_lambda_2763a8e509548fed1d8cb51c98f547e0_--operator().c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??$emplace_back@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@1@$$QEAV21@@Z @ 0x18010F14C (--$emplace_back@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ComposedOrInspector::AddInspector(__int64 a1, __int64 *a2)
{
  __int64 result; // rax

  result = std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::emplace_back<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>(
             a1 + 8,
             a2);
  if ( *a2 )
    return (**(__int64 (__fastcall ***)(__int64, __int64))*a2)(*a2, 1LL);
  return result;
}
