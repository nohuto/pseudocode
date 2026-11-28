/*
 * XREFs of ?ParseStateModel@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180155E80
 * Callers:
 *     ?ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x180152BE0 (-ParseFromXml@ScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@VScenarioStateModelDef@Diagnostics@Microsoft@@@0@XZ @ 0x18013A8A4 (--$make_shared@VScenarioStateModelDef@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@VScenari.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::ParseStateModel(
        Microsoft::Diagnostics::ScenarioDef *this,
        struct Microsoft::Diagnostics::XMLFacade *a2,
        struct Microsoft::Diagnostics::ScenarioParsingState *a3)
{
  __int64 (__fastcall ***v6)(_QWORD); // rsi
  int v7; // eax
  unsigned int v8; // ebx
  std::_Ref_count_base *v9; // rdi
  __int64 v10; // rax
  std::_Ref_count_base *v11; // rax
  std::_Ref_count_base *v12; // rcx
  __int64 (__fastcall ***v14)(_QWORD); // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v15; // [rsp+30h] [rbp-28h]
  __int128 v16; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  std::make_shared<Microsoft::Diagnostics::ScenarioStateModelDef,>(&v14);
  v6 = v14;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD), struct Microsoft::Diagnostics::XMLFacade *, struct Microsoft::Diagnostics::ScenarioParsingState *))(*v14)[4])(
         v14,
         a2,
         a3);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v10 = (**v6)(v6);
    LOWORD(v16) = 40;
    *((_QWORD *)&v16 + 1) = v10;
    *(_OWORD *)((char *)this + 504) = v16;
    v11 = v15;
    v9 = 0LL;
    *((_QWORD *)a3 + 10) = v6;
    v12 = (std::_Ref_count_base *)*((_QWORD *)a3 + 11);
    *((_QWORD *)a3 + 11) = v11;
    if ( v12 )
      std::_Ref_count_base::_Decref(v12);
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x559,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariodef.cpp",
      (const char *)(unsigned int)v7);
    v9 = v15;
  }
  if ( v9 )
    std::_Ref_count_base::_Decref(v9);
  return v8;
}
