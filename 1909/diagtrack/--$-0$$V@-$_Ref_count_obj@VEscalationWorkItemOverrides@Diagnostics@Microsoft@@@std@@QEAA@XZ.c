/*
 * XREFs of ??$?0$$V@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18013FC68
 * Callers:
 *     ??0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@std@@$$QEAV?$vector@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@$$CBVIActionDef@Diagnostics@Microsoft@@@std@@@2@@4@$$QEAV?$function@$$A6AXJ@Z@4@VActionExecutionType@12@AEBV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@4@@Z @ 0x180140A04 (--0EscalationWorkItem@Diagnostics@Microsoft@@QEAA@AEBV-$shared_ptr@VScenarioInst@Diagnostics@Mic.c)
 * Callees:
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N22@Z @ 0x180140CD0 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@V-$basic_s.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>(
        __int64 a1)
{
  char v3; // [rsp+28h] [rbp-30h]
  _QWORD v4[3]; // [rsp+40h] [rbp-18h] BYREF

  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  v4[0] = &pwsz;
  v4[1] = 0LL;
  v3 = 1;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
    a1 + 16,
    1,
    (unsigned int)v4,
    0,
    0,
    v3,
    -2LL);
  return a1;
}
