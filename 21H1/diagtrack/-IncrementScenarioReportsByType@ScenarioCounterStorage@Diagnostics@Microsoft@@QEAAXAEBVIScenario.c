/*
 * XREFs of ?IncrementScenarioReportsByType@ScenarioCounterStorage@Diagnostics@Microsoft@@QEAAXAEBVIScenarioDef@23@VReservedStateOrdinal@23@@Z @ 0x18004D2D0
 * Callers:
 *     ?CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$shared_ptr@VScenarioInst@Diagnostics@Microsoft@@@5@@Z @ 0x18004DE38 (-CheckScenarioSinkStates@MatchEngine@Diagnostics@Microsoft@@AEAA_NAEBV-$shared_ptr@$$CBVIScenari.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x180032050 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ?GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@AEBU_GUID@@@Z @ 0x18003E0E0 (-GetScenarioCounters@ScenarioCounterStorage@Diagnostics@Microsoft@@AEAAAEAUScenarioCounters@23@A.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x1800CE944 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800CE944.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180111130 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall Microsoft::Diagnostics::ScenarioCounterStorage::IncrementScenarioReportsByType(
        __int64 a1,
        _QWORD *a2,
        unsigned __int8 a3)
{
  int v3; // ebx
  _QWORD *v4; // rdi
  __int64 v6; // rax
  const struct _GUID *v7; // rax
  struct Microsoft::Diagnostics::ScenarioCounters *ScenarioCounters; // rax
  __int128 v9; // xmm0
  int v10; // ebx
  __int64 v11; // rax
  _QWORD *v12; // rax
  __int64 v13; // rcx
  int v14; // eax
  int v15; // [rsp+20h] [rbp-29h]
  int v16[4]; // [rsp+30h] [rbp-19h] BYREF
  __int64 v17; // [rsp+40h] [rbp-9h] BYREF
  char v18; // [rsp+48h] [rbp-1h]
  int v19[4]; // [rsp+50h] [rbp+7h] BYREF
  _QWORD v20[4]; // [rsp+60h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v3 = a3;
  v4 = a2;
  v6 = *a2;
  LOBYTE(a2) = a3;
  if ( (*(unsigned int (__fastcall **)(_QWORD *, _QWORD *))(v6 + 152))(v4, a2) != -1 )
  {
    v17 = a1 + 8;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 8));
    v18 = 1;
    v7 = (const struct _GUID *)(*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    ScenarioCounters = Microsoft::Diagnostics::ScenarioCounterStorage::GetScenarioCounters(
                         (Microsoft::Diagnostics::ScenarioCounterStorage *)a1,
                         v7);
    switch ( v3 )
    {
      case 251:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 4);
        v9 = *(_OWORD *)&off_1802D9710;
        break;
      case 252:
        ScenarioCounters = (struct Microsoft::Diagnostics::ScenarioCounters *)((char *)ScenarioCounters + 8);
        v9 = *(_OWORD *)&off_1802D96E0;
        break;
      case 253:
        v9 = *(_OWORD *)&off_1802CD028;
        break;
      default:
LABEL_11:
        std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v17);
        return;
    }
    v10 = ++*(_DWORD *)ScenarioCounters;
    *(_OWORD *)v19 = v9;
    v11 = (*(__int64 (__fastcall **)(_QWORD *))(*v4 + 72LL))(v4);
    v12 = Microsoft::Diagnostics::Utils::String::StringFromGuidW(v20, v11, 1u);
    v13 = v12[2];
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    *(_QWORD *)v16 = v12;
    *(_QWORD *)&v16[2] = v13;
    v14 = Microsoft::Diagnostics::Utils::Registry::SetDword(*(_QWORD *)a1, (int)v16, (int)v19, v10, 0);
    if ( v14 >= 0 )
    {
      std::wstring::_Tidy_deallocate(v20);
      std::_Mutex_base::unlock((std::_Mutex_base *)(a1 + 8));
      return;
    }
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariocounterstorage.cpp",
      (const char *)(unsigned int)v14,
      v15);
    goto LABEL_11;
  }
}
