/*
 * XREFs of ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x180196230
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180043ACC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x180046F84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180052620 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800C0738 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180189EC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18018A328 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018A410 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18018A57C (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1801939B4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  _BYTE *v11; // rdi
  const GUID *v12; // r8
  const GUID *v13; // r9
  int v14; // ecx
  __int64 v15; // rax
  __int64 result; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  unsigned int v20; // ebx
  const char *v21; // r9
  int v22; // edi
  const GUID *v23; // r8
  const GUID *v24; // r9
  _DWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  int v28; // eax
  __m128i v29; // [rsp+40h] [rbp-4C8h] BYREF
  __int128 v30; // [rsp+50h] [rbp-4B8h] BYREF
  __int64 v31; // [rsp+60h] [rbp-4A8h]
  __int128 v32; // [rsp+70h] [rbp-498h] BYREF
  _BYTE v33[784]; // [rsp+80h] [rbp-488h] BYREF
  __m128i v34[4]; // [rsp+390h] [rbp-178h] BYREF
  _BYTE pData[32]; // [rsp+3D0h] [rbp-138h] BYREF
  __int64 v36; // [rsp+3F0h] [rbp-118h]
  __int64 v37; // [rsp+3F8h] [rbp-110h]
  __int64 v38; // [rsp+400h] [rbp-108h]
  __int64 v39; // [rsp+408h] [rbp-100h]
  const GUID *v40; // [rsp+410h] [rbp-F8h]
  __int64 v41; // [rsp+418h] [rbp-F0h]
  _DWORD *v42; // [rsp+420h] [rbp-E8h]
  __int64 v43; // [rsp+428h] [rbp-E0h]
  __int64 v44; // [rsp+430h] [rbp-D8h]
  _DWORD v45[2]; // [rsp+438h] [rbp-D0h] BYREF
  _BYTE *v46; // [rsp+440h] [rbp-C8h]
  __int64 v47; // [rsp+448h] [rbp-C0h]
  _BYTE *v48; // [rsp+450h] [rbp-B8h]
  __int64 v49; // [rsp+458h] [rbp-B0h]
  _BYTE *v50; // [rsp+460h] [rbp-A8h]
  __int64 v51; // [rsp+468h] [rbp-A0h]
  unsigned __int64 *v52; // [rsp+470h] [rbp-98h]
  __int64 v53; // [rsp+478h] [rbp-90h]
  _BYTE v54[32]; // [rsp+480h] [rbp-88h] BYREF
  unsigned __int64 *v55; // [rsp+4A0h] [rbp-68h]
  __int64 v56; // [rsp+4A8h] [rbp-60h]
  __m128i *v57; // [rsp+4B0h] [rbp-58h]
  __int64 v58; // [rsp+4B8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+0h]

  v31 = -2LL;
  v11 = a7;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v36 = a2;
    v37 = 16LL;
    v38 = a3;
    v39 = 16LL;
    v40 = v13;
    v41 = 8LL;
    v14 = *((_DWORD *)a5 + 2);
    v15 = *a5;
    v42 = v45;
    v43 = 2LL;
    v44 = v15;
    v45[0] = 2 * v14;
    v45[1] = 0;
    v46 = v11;
    v47 = 1LL;
    v48 = v11 + 1;
    v49 = 1LL;
    v50 = v11 + 2;
    v51 = 1LL;
    v52 = &a6;
    v53 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B7061, v12, v13, 0xBu, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot((__int64 **)this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x108,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x87C52003LL);
    return 2277842947LL;
  }
  else
  {
    try
    {
      v18 = *((_QWORD *)this + 3);
      if ( v18 != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        v30 = 0LL;
        v29.m128i_i64[0] = v18;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               v29.m128i_i64,
               &v30,
               0) )
        {
          if ( !*v11 || *(_BYTE *)(v30 + 1) )
          {
            if ( !v11[1] || *(_BYTE *)v30 )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v29 = *(__m128i *)a5;
                v22 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
                        &v29,
                        v11[2],
                        v19);
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                {
                  v55 = a4;
                  v56 = 8LL;
                  v29.m128i_i32[0] = v22;
                  v57 = &v29;
                  v58 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802B701C,
                    v23,
                    v24,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v54);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v22);
                if ( v22 >= 0 )
                {
                  v29.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceSnapped_0";
                  v29.m128i_i64[1] = 41LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (__int64)v33,
                    (__int128 *)v29.m128i_i8,
                    0x1000000LL,
                    0x400000000000LL,
                    0,
                    0,
                    0);
                  v29.m128i_i64[0] = (__int64)L"ScenarioId";
                  v29.m128i_i64[1] = 10LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v33, (__int64)v34, &v29, a2);
                  v29.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
                  v29.m128i_i64[1] = 18LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v33, (__int64)v34, &v29, a3);
                  v29.m128i_i64[0] = (__int64)L"Hash";
                  v29.m128i_i64[1] = 4LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                    (int)v33,
                    v34,
                    &v29,
                    (__int64)a4);
                  v32 = 0LL;
                  v25 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                                    (unsigned __int64)&v29,
                                    (unsigned __int8 **)&v32);
                  v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
                          *v25,
                          v26,
                          v27);
                  if ( v28 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      319LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v28);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
                  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x137,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                    (const char *)(unsigned int)v22);
                  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
                  result = (unsigned int)v22;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x124,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x87C5102CLL);
                std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11E,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)0x87C5100DLL);
              std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x118,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x87C5100DLL);
            std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
            result = 2277838861LL;
          }
        }
        else
        {
          v20 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  274LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x139F);
          std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&v30);
          result = v20;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x143,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                             v21);
    }
  }
  return result;
}
