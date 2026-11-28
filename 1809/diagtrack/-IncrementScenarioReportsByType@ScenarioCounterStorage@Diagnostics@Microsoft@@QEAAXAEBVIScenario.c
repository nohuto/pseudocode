/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18012F6FC
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x1801285C4 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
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
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  _QWORD *v4; // rsi
  __int64 v6; // rax
  struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  int *v9; // rdi
  __int128 v10; // xmm0
  __int64 v11; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  int v15; // eax
  int v16; // eax
  int v17[4]; // [rsp+38h] [rbp-29h] BYREF
  _Mtx_t v18; // [rsp+48h] [rbp-19h] BYREF
  char v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  int v21[4]; // [rsp+68h] [rbp+7h] BYREF
  _QWORD v22[4]; // [rsp+78h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C0h] [rbp+5Fh]

  v20 = -2LL;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 144))(v4, a2) == -1 )
    return;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v18,
    (struct _Mtx_internal_imp_t *)(a1 + 8));
  v7 = (struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
  ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                       (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                       v7);
  v9 = (int *)ScenarioCounters;
  switch ( a3 )
  {
    case 0xFBu:
      v9 = (int *)((char *)ScenarioCounters + 4);
      v10 = *(_OWORD *)&off_18026F970;
      goto LABEL_8;
    case 0xFCu:
      v9 = (int *)((char *)ScenarioCounters + 8);
      v10 = *(_OWORD *)&off_18026F980;
      goto LABEL_8;
    case 0xFDu:
      v10 = *(_OWORD *)&off_18026F990;
LABEL_8:
      ++*v9;
      *(_OWORD *)v21 = v10;
      v11 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
      v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v22, v11, 1u);
      v13 = v12;
      if ( v12[3] >= 8uLL )
        v13 = (_QWORD *)*v12;
      v14 = v12[2];
      *(_QWORD *)v17 = v13;
      *(_QWORD *)&v17[2] = v14;
      v15 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(HKEY *)a1, (const WCHAR *)v17, (__m128i *)v21, *v9, 0);
      if ( v15 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          93LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
          (const char *)(unsigned int)v15);
      std::wstring::_Tidy_deallocate((__int64)v22);
      break;
  }
  if ( v19 )
  {
    v16 = _Mtx_unlock(v18);
    if ( v16 )
      std::_Throw_C_error(v16);
  }
}
