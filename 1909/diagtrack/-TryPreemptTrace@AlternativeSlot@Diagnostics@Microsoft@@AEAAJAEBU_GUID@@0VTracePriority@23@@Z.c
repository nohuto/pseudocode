/*
 * XREFs of ?TryPreemptTrace@AlternativeSlot@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@0VTracePriority@23@@Z @ 0x1801A033C
 * Callers:
 *     ?StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetadata@23@@Z @ 0x18019F100 (-StartSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KAEBUStartTraceMetad.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180044320 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBE@Z @ 0x180046D20 (--$AddField@E@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180047154 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190720 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator() @ 0x18019C9E8 (_lambda_d9ec567d9a942b44e9ce9b44e6379b5c_--operator().c)
 *     ?MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA?AV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@23@VTriggerLatency@23@@Z @ 0x1801AEBAC (-MakeScenarioSyntheticEvent@AsimovSyntheticEvent@Diagnostics@Microsoft@@SA-AV123@V-$basic_string.c)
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
  std::_Ref_count_base *v12; // r14
  bool v13; // al
  const char *v14; // r9
  __int64 v15; // rax
  int v16; // eax
  unsigned int v17; // esi
  _DWORD *v18; // rax
  int v19; // eax
  __int64 v20; // [rsp+20h] [rbp-4F8h]
  _BYTE v21[4]; // [rsp+30h] [rbp-4E8h] BYREF
  _BYTE v22[5]; // [rsp+34h] [rbp-4E4h] BYREF
  char v23; // [rsp+39h] [rbp-4DFh]
  __m128i v24; // [rsp+40h] [rbp-4D8h] BYREF
  __m128i v25; // [rsp+50h] [rbp-4C8h] BYREF
  std::_Ref_count_base *v26[2]; // [rsp+60h] [rbp-4B8h] BYREF
  __m128i v27; // [rsp+70h] [rbp-4A8h] BYREF
  _QWORD *v28; // [rsp+80h] [rbp-498h]
  char v29; // [rsp+88h] [rbp-490h]
  __int64 v30; // [rsp+90h] [rbp-488h]
  __m128i v31; // [rsp+A0h] [rbp-478h] BYREF
  _QWORD *v32; // [rsp+B0h] [rbp-468h]
  int v33[246]; // [rsp+C0h] [rbp-458h] BYREF
  __m128i v34[3]; // [rsp+498h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+518h] [rbp+0h]

  v30 = -2LL;
  *(_OWORD *)v26 = 0LL;
  v24.m128i_i64[0] = a1[3];
  if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
         (__int64)a1,
         (__int64)(a1 + 1),
         v24.m128i_i64,
         v26,
         0) )
  {
    v31.m128i_i64[0] = a2;
    v31.m128i_i64[1] = a3;
    v32 = a1;
    v27 = v31;
    v28 = a1;
    v29 = 1;
    v11 = 0;
    try
    {
      if ( (*(unsigned __int8 (**)(void))(*a1 + 40LL))() )
        v11 = (*(__int64 (__fastcall **)(_QWORD *))(*a1 + 152LL))(a1);
      v12 = v26[0];
      v13 = *((_BYTE *)v26[0] + 6) == 1 && a4 == 1 || *((_BYTE *)v26[0] + 6) < a4;
      if ( v11 || v13 )
      {
        v31 = *(__m128i *)(a1 + 1);
        *(_DWORD *)&v22[1] = 16777473;
        v23 = 0;
        v22[0] = 0;
        v15 = *a1;
        v24.m128i_i32[0] = *(_DWORD *)v22;
        v24.m128i_i16[2] = 1;
        v16 = (*(__int64 (__fastcall **)(_QWORD *, __m128i *))(v15 + 184))(a1, &v24);
        v17 = v16;
        if ( v16 >= 0 )
        {
          v29 = 0;
          v24.m128i_i64[0] = (__int64)L"AlternativeTracePreempted_0";
          v24.m128i_i64[1] = 27LL;
          v25 = v24;
          LOBYTE(v20) = 0;
          Microsoft::Diagnostics::AsimovSyntheticEvent::MakeScenarioSyntheticEvent(
            (unsigned int)v33,
            (unsigned int)&v25,
            0x1000000,
            0,
            v20,
            0);
          v24.m128i_i64[0] = (__int64)L"ScenarioId";
          v24.m128i_i64[1] = 10LL;
          v25 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v33, (__int64)v34, &v25, a2);
          v24.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
          v24.m128i_i64[1] = 18LL;
          v25 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v33, (__int64)v34, &v25, a3);
          v21[0] = a4;
          v24.m128i_i64[0] = (__int64)L"TracePriority";
          v24.m128i_i64[1] = 13LL;
          v25 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v33, v34, &v25, (__int64)v21);
          v24.m128i_i64[0] = (__int64)L"TraceOwnedBy";
          v24.m128i_i64[1] = 12LL;
          v25 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v33, (__int64)v34, &v25, (__int64)&v31);
          v24.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
          v24.m128i_i64[1] = 22LL;
          v31 = v24;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
            (__int64)v33,
            (__int64)v34,
            &v31,
            (__int64)a1 + 860);
          v24.m128i_i64[0] = a1[3];
          v25.m128i_i64[0] = (__int64)L"TraceOwnedHash";
          v25.m128i_i64[1] = 14LL;
          v31 = v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>((int)v33, v34, &v31, (__int64)&v24);
          v21[0] = *((_BYTE *)v12 + 6);
          v25.m128i_i64[0] = (__int64)L"TraceOwnedPriority";
          v25.m128i_i64[1] = 18LL;
          v31 = v25;
          Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned char>((int)v33, v34, &v31, (__int64)v21);
          v31 = 0LL;
          v18 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                  v22,
                  (__int64)&v31);
          v19 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                  (Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
                  *v18);
          if ( v19 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              803LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)(unsigned int)v19);
          Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
          if ( v26[1] )
            std::_Ref_count_base::_Decref(v26[1]);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x312,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
            (const char *)(unsigned int)v16);
          v29 = 0;
          lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator()(v27.m128i_i64);
          if ( v26[1] )
            std::_Ref_count_base::_Decref(v26[1]);
          result = v17;
        }
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x329,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C51002LL);
        v29 = 0;
        lambda_d9ec567d9a942b44e9ce9b44e6379b5c_::operator()(v27.m128i_i64);
        if ( v26[1] )
          std::_Ref_count_base::_Decref(v26[1]);
        result = 2277838850LL;
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x32C,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                             v14);
    }
  }
  else
  {
    v9 = wil::details::in1diag3::Return_Win32(
           retaddr,
           750LL,
           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
           (const char *)0x139F);
    if ( v26[1] )
      std::_Ref_count_base::_Decref(v26[1]);
    return v9;
  }
  return result;
}
