/*
 * XREFs of ?IncrementScenarioEscalationsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F560
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z @ 0x18014601C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAUDetailedResults@123@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013304 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180043AF8 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180054D5C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18012F290 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioEscalationsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  _QWORD *v4; // rdi
  __int64 v6; // rax
  struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *v9; // r14
  __int128 v10; // xmm0
  __int64 v11; // rbx
  __int64 v12; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  __int64 v15; // rax
  int v16; // eax
  int v17; // eax
  int v18[4]; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v19; // [rsp+48h] [rbp-19h] BYREF
  char v20; // [rsp+50h] [rbp-11h]
  __int64 v21; // [rsp+58h] [rbp-9h]
  int v22[4]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v23[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v21 = -2LL;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 152))(v4, a2) == -1 )
    return;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v19,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v7 = (struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v7);
  v9 = ScenarioCounters;
  if ( a3 == 252 )
  {
    v10 = *(_OWORD *)&off_18026F960;
    v11 = 16LL;
    goto LABEL_6;
  }
  if ( a3 == 253 )
  {
    v10 = *(_OWORD *)&off_18026F950;
    v11 = 12LL;
LABEL_6:
    ++*(_DWORD *)((char *)ScenarioCounters + v11);
    *(_OWORD *)v22 = v10;
    v12 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v13 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v23, v12, 1u);
    v14 = v13;
    if ( v13[3] >= 8uLL )
      v14 = (_QWORD *)*v13;
    v15 = v13[2];
    *(_QWORD *)v18 = v14;
    *(_QWORD *)&v18[2] = v15;
    v16 = Microsoft::Diagnostics::Utils::Registry::SetDword(
            *(HKEY *)a1,
            (const WCHAR *)v18,
            (__m128i *)v22,
            *(_DWORD *)((char *)v9 + v11),
            0);
    if ( v16 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        129LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
        (const char *)(unsigned int)v16);
    std::wstring::_Tidy_deallocate((__int64)v23);
  }
  if ( v20 )
  {
    v17 = _Mtx_unlock(v19);
    if ( v17 )
      std::_Throw_C_error(v17);
  }
}
