/*
 * XREFs of ?IncrementEscalationDiagnosisAttempt@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@@Z @ 0x1801F0FDC
 * Callers:
 *     ?ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123@@Z @ 0x1801FBBD4 (-ProcessEscalationFailed@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJJAEAUDetailedResults@123.c)
 * Callees:
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003E0E0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18010C6B0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementEscalationDiagnosisAttempt(
        Microsoft::Diagnostics::ScenarioCounterStorage *this,
        const struct Microsoft::Diagnostics::IScenarioDef *a2)
{
  const struct _GUID *v4; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  int v6; // esi
  __int64 v7; // rax
  _QWORD *v8; // rax
  __int64 v9; // rcx
  int v10; // eax
  int v11[4]; // [rsp+30h] [rbp-68h] BYREF
  int v12[4]; // [rsp+40h] [rbp-58h] BYREF
  _BYTE v13[16]; // [rsp+50h] [rbp-48h] BYREF
  _QWORD v14[4]; // [rsp+60h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v13,
    (Microsoft::Diagnostics::ScenarioCounterStorage *)((char *)this + 8));
  v4 = (const struct _GUID *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(this, v4);
  v6 = ++*((_DWORD *)ScenarioCounters + 5);
  *(_OWORD *)v12 = *(_OWORD *)&off_1802D96D0;
  v7 = (*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioDef *))(*(_QWORD *)a2 + 72LL))(a2);
  v8 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v14, v7, 1u);
  v9 = v8[2];
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  *(_QWORD *)v11 = v8;
  *(_QWORD *)&v11[2] = v9;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)this, (__m128i *)v11, (__m128i *)v12, v6, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x8B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v13);
}
