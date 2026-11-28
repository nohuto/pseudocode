/*
 * XREFs of ??R?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@QEBAXPEAVETWTriggerDef@Diagnostics@Microsoft@@@Z @ 0x1801BEA20
 * Callers:
 *     ??1?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801BE588 (--1-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTriggerDef@Diagnosti.c)
 *     ?GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z @ 0x1801BF4A4 (-GetAgentScenarioTriggers@AgentETWConsumer@Diagnostics@Microsoft@@AEAAJAEBVJsonBuilder@@@Z.c)
 *     ?_Destroy@?$_Ref_count_resource@PEAVETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@EEAAXXZ @ 0x1801C1620 (-_Destroy@-$_Ref_count_resource@PEAVETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWT.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>::operator()(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( a2 )
    return (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, 1LL);
  return result;
}
