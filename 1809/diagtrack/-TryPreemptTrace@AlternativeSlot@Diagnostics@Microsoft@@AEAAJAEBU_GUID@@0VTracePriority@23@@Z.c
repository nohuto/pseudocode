/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x180198528
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x180196D30 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___ @ 0x1800251E8 (wil--details--ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___--_ScopeExitFn__lambda_bcd3.c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x180025A88 (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046B50 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180052620 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::TryPreemptTrace(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int8 a4)
{
  unsigned int v9; // ebx
  __int64 result; // rax
  char v11; // si
  __int64 v12; // r14
  bool v13; // al
  const char *v14; // r9
  int v15; // eax
  unsigned int v16; // esi
  _DWORD *v17; // rax
  __int64 v18; // r8
  const char *v19; // r9
  int v20; // eax
  _BYTE v21[16]; // [rsp+30h] [rbp-428h] BYREF
  __m128i v22; // [rsp+40h] [rbp-418h] BYREF
  __m128i v23; // [rsp+50h] [rbp-408h] BYREF
  __int128 v24; // [rsp+60h] [rbp-3F8h] BYREF
  __m128i v25; // [rsp+70h] [rbp-3E8h] BYREF
  _QWORD *v26; // [rsp+80h] [rbp-3D8h]
  char v27; // [rsp+88h] [rbp-3D0h]
  __int64 v28; // [rsp+90h] [rbp-3C8h]
  __m128i v29; // [rsp+A0h] [rbp-3B8h] BYREF
  _QWORD *v30; // [rsp+B0h] [rbp-3A8h]
  _BYTE v31[784]; // [rsp+C0h] [rbp-398h] BYREF
  __m128i v32[4]; // [rsp+3D0h] [rbp-88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+458h] [rbp+0h]

  v28 = -2LL;
  v24 = 0LL;
  v22.m128i_i64[0] = a1[3];
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)a1,
         (__int64)(a1 + 1),
         v22.m128i_i64,
         &v24,
         0) )
  {
    v29.m128i_i64[0] = a2;
    v29.m128i_i64[1] = a3;
    v30 = a1;
    v25 = v29;
    v26 = a1;
    v27 = 1;
    v11 = 0;
    try
    {
      if ( (*(unsigned __int8 (**)(void))(*a1 + 40LL))() )
        v11 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 152LL))(a1);
      v12 = v24;
      v13 = *(_BYTE *)(v24 + 4) == 1 && a4 == 1 || *(_BYTE *)(v24 + 4) < a4;
      if ( v11 || v13 )
      {
        v29 = *(__m128i *)(a1 + 1);
        *(__int32 *)((char *)v22.m128i_i32 + 1) = 16777473;
        v22.m128i_i8[0] = 0;
        v15 = (*(__int64 (__fastcall **)(_QWORD *, __m128i *))(*a1 + 184LL))(a1, &v22);
        v16 = v15;
        if ( v15 >= 0 )
        {
          v27 = 0;
          v22.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
          v22.m128i_i64[1] = 27LL;
          v23 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
            (Microsoft::Diagnostics::IAsimovEvent *)v31,
            (__int128 *)v23.m128i_i8,
            0x1000000LL,
            0x400000000000LL,
            0,
            0);
          v22.m128i_i64[0] = (__int64)L"ScenarioId";
          v22.m128i_i64[1] = 10LL;
          v23 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, (__int64)v32, &v23, a2);
          v22.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
          v22.m128i_i64[1] = 18LL;
          v23 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, (__int64)v32, &v23, a3);
          v21[0] = a4;
          v22.m128i_i64[0] = (__int64)L"TracePriority";
          v22.m128i_i64[1] = 13LL;
          v23 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v31, v32, &v23, (__int64)v21);
          v22.m128i_i64[0] = (__int64)L"TraceOwnedBy";
          v22.m128i_i64[1] = 12LL;
          v23 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v31, (__int64)v32, &v23, (__int64)&v29);
          v22.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
          v22.m128i_i64[1] = 22LL;
          v29 = v22;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v31,
            (__int64)v32,
            &v29,
            (__int64)a1 + 684);
          v22.m128i_i64[0] = a1[3];
          v23.m128i_i64[0] = (__int64)L"TraceOwnedHash";
          v23.m128i_i64[1] = 14LL;
          v29 = v23;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v31, v32, &v29, (__int64)&v22);
          v21[0] = *(_BYTE *)(v12 + 4);
          v23.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
          v23.m128i_i64[1] = 18LL;
          v29 = v23;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v31, v32, &v29, (__int64)v21);
          v29 = 0LL;
          v17 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            (unsigned __int64)&v22,
                            (unsigned __int8 **)&v29);
          v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
                  *v17,
                  v18,
                  v19);
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              753LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v20);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
          wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___((__int64)&v25);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x2E0,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v15);
          wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___((__int64)&v25);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
          result = v16;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C51002LL);
        wil::details::ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___::_ScopeExitFn__lambda_bcd354f6c5c19451a61fd1ee4fcd3a35___((__int64)&v25);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
        result = 2277838850LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x2FA,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                             v14);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           700LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v24);
    return v9;
  }
  return result;
}
