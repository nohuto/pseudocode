/*
 * XREFs of ?GetDurationInMillis@ScenarioInst@Diagnostics@Microsoft@@QEBA_KAEA_N@Z @ 0x1800F7410
 * Callers:
 *     ?PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScenarioInst@23@@Z @ 0x18004253C (-PersistScenario@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEBVIScenarioDef@23@AEBVScena.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
unsigned __int64 __fastcall Microsoft::Diagnostics::ScenarioInst::GetDurationInMillis(
        Microsoft::Diagnostics::ScenarioInst *this,
        bool *a2)
{
  unsigned __int64 v3; // rdi
  __int64 v4; // rax
  __int64 *v5; // rdx
  volatile signed __int32 *v6; // rbx
  __int64 v7; // r9
  __int64 v8; // r8
  volatile signed __int32 *v9; // rcx
  __int64 v10; // rdx
  __int64 v12; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *a2 = 0;
  v3 = 0LL;
  v4 = *((_QWORD *)this + 5);
  if ( *(_DWORD *)(v4 + 128) )
  {
    v5 = (__int64 *)(v4 + 136);
    v6 = *(volatile signed __int32 **)(v4 + 144);
    if ( v6 )
    {
      _InterlockedIncrement(v6 + 2);
      v6 = *(volatile signed __int32 **)(v4 + 144);
      v4 = *((_QWORD *)this + 5);
    }
    v7 = *v5;
    v8 = *v5;
    v12 = *v5;
    v9 = *(volatile signed __int32 **)(v4 + 160);
    if ( v9 )
    {
      _InterlockedIncrement(v9 + 2);
      v9 = *(volatile signed __int32 **)(v4 + 160);
      v8 = v12;
    }
    v10 = *(_QWORD *)(v4 + 152);
    if ( !v7 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        294LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    if ( !v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        295LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenarioinst.cpp",
        (const char *)0x80070057LL);
      __debugbreak();
    }
    v3 = *(_QWORD *)(v10 + 32) - *(_QWORD *)(v8 + 32);
    *a2 = ((*(_BYTE *)(v8 + 381) ^ *(_BYTE *)(v10 + 381)) & 8) != 0;
    if ( v9 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v9);
    if ( v6 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v6);
  }
  return v3 / 0x2710;
}
