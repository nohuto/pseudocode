/*
 * XREFs of ??$make_shared@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@VEscalationUploadAction@23@PEBG_N_NAEA_N@std@@YA?AV?$shared_ptr@VEscalationWorkItemOverrides@Diagnostics@Microsoft@@@0@$$QEAVEscalationUploadAction@Diagnostics@Microsoft@@$$QEAPEBG$$QEA_N2AEA_N@Z @ 0x1800B6B0C
 * Callers:
 *     ?EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATION@@W4__MIDL_UtcApiStructures_0001@@PEBGHHW4__MIDL_UtcApiStructures_0004@@KPEAPEBG4AEBV?$function@$$A6AXJ@Z@std@@PEAK@Z @ 0x1800B9184 (-EscalateScenarioImpl@UtcApiManager@Diagnostics@Microsoft@@AEAAJUtagDIAGTRACK_SCENARIO_INFORMATI.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@PEBG_N22@Z @ 0x180109C00 (--0EscalationWorkItemOverrides@Diagnostics@Microsoft@@QEAA@VEscalationUploadAction@12@PEBG_N22@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_shared<Microsoft::Diagnostics::EscalationWorkItemOverrides,Microsoft::Diagnostics::EscalationUploadAction,unsigned short const *,bool,bool,bool &>(
        _QWORD *a1,
        _BYTE *a2,
        _QWORD *a3,
        _BYTE *a4,
        char *a5,
        char *a6)
{
  __int64 v10; // r9
  __int64 v11; // rdx
  char v13; // [rsp+20h] [rbp-38h]
  char v14; // [rsp+28h] [rbp-30h]
  _DWORD *v15; // [rsp+60h] [rbp+8h]

  v15 = operator new(0x40uLL);
  v15[2] = 1;
  v15[3] = 1;
  *(_QWORD *)v15 = &std::_Ref_count_obj<Microsoft::Diagnostics::EscalationWorkItemOverrides>::`vftable';
  v14 = *a6;
  v13 = *a5;
  LOBYTE(v10) = *a4;
  LOBYTE(v11) = *a2;
  Microsoft::Diagnostics::EscalationWorkItemOverrides::EscalationWorkItemOverrides(
    v15 + 4,
    v11,
    *a3,
    v10,
    v13,
    v14,
    -2LL,
    v15 + 4);
  *a1 = v15 + 4;
  a1[1] = v15;
  return a1;
}
