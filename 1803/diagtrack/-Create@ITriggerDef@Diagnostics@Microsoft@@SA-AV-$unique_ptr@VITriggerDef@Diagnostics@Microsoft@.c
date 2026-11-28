/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180173124
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180116118 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180039E38 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180162FD4 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$V$0A@@std@@YA-AV-$unique_ptr@VETWTriggerD.c)
 *     _lambda_e480127c5ec3eb0c224e31094df004d1_::operator() @ 0x1801730A4 (_lambda_e480127c5ec3eb0c224e31094df004d1_--operator().c)
 *     ??0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180173248 (--0TimeTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180179C8C (--0SyntheticTriggerDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(__int64 *a1, __int64 a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  Microsoft::Diagnostics::SyntheticTriggerDef *v6; // rax
  LPCWSTR *v8; // [rsp+28h] [rbp-18h] BYREF
  char v9; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  __int64 v11; // [rsp+58h] [rbp+18h] BYREF
  Microsoft::Diagnostics::TimeTriggerDef *v12; // [rsp+60h] [rbp+20h] BYREF

  v11 = a2;
  v8 = (LPCWSTR *)&v11;
  v9 = 1;
  if ( (unsigned int)_o__wcsicmp(L"etwtrigger", a2) )
  {
    if ( (unsigned int)_o__wcsicmp(L"timetrigger", v11) )
    {
      if ( (unsigned int)_o__wcsicmp(L"synthetictrigger", v11) )
      {
        wil::details::in1diag3::Log_Win32(
          retaddr,
          34LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
          (const char *)0x490);
        *a1 = 0LL;
        return a1;
      }
      v6 = (Microsoft::Diagnostics::SyntheticTriggerDef *)operator new(0x30uLL);
      v5 = Microsoft::Diagnostics::SyntheticTriggerDef::SyntheticTriggerDef(v6);
    }
    else
    {
      v12 = (Microsoft::Diagnostics::TimeTriggerDef *)operator new(0x50uLL);
      v5 = Microsoft::Diagnostics::TimeTriggerDef::TimeTriggerDef(v12);
    }
    *a1 = v5;
  }
  else
  {
    v3 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,,0>(&v12);
    v4 = *v3;
    *v3 = 0LL;
    *a1 = v4;
    if ( v12 )
      (**(void (__fastcall ***)(Microsoft::Diagnostics::TimeTriggerDef *, __int64))v12)(v12, 1LL);
  }
  v9 = 0;
  lambda_e480127c5ec3eb0c224e31094df004d1_::operator()(&v8);
  return a1;
}
