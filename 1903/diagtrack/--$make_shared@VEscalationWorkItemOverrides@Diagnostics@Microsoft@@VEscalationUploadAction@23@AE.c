/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEA_N2AEA_N@Z @ 0x1800CB308
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEB_WHHW4__MIDL_UtcApiStructures_0004@@KPEAPEB_W4AEBV?$function@$$A6AXJU_GUID@@0@Z@std@@PEAKPEAU_GUID@@@Z @ 0x1800D0734 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$?0VEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N_NAEA_N@?$_Ref_count_obj@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@std@@QEAA@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@$$QEA_N2AEA_N@Z @ 0x1800C96C8 (--$-0VEscalationUploadAction@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,Microsoft::Diagnostics::EscalationUploadAction,std::wstring &,bool,bool,bool &>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  __int64 v10; // rax
  void *v12; // [rsp+50h] [rbp+8h]

  v12 = operator new(0x40uLL);
  v10 = std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>(
          (__int64)v12,
          a2,
          a3,
          a4,
          a5,
          a6);
  *a1 = v10 + 16;
  a1[1] = v10;
  return a1;
}
