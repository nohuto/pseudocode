/*
 * XREFs of ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x18019E880
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180039F88 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEB_K@Z @ 0x18003CD84 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800AE7B4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x180190AF0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x180190F58 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18019104C (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x1801911AC (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N1@Z @ 0x18019AEF4 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::TraceSlot *this,
        __int64 a2,
        __int64 a3,
        unsigned __int64 *a4,
        __int64 *a5,
        unsigned __int64 a6,
        _BYTE *a7)
{
  _BYTE *v10; // r14
  const GUID *v11; // r8
  const GUID *v12; // r9
  int v13; // ecx
  __int64 v14; // rax
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // r9
  unsigned int v19; // ebx
  const char *v20; // r9
  int v21; // ebx
  const GUID *v22; // r8
  const GUID *v23; // r9
  _DWORD *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  _DWORD *v27; // rax
  int v28; // eax
  UINT32 cData; // [rsp+20h] [rbp-918h]
  UINT32 cDataa; // [rsp+20h] [rbp-918h]
  int pData; // [rsp+28h] [rbp-910h]
  int pDataa; // [rsp+28h] [rbp-910h]
  __m128i v33; // [rsp+40h] [rbp-8F8h] BYREF
  int v34; // [rsp+50h] [rbp-8E8h] BYREF
  __int16 v35; // [rsp+54h] [rbp-8E4h]
  __m128i v36; // [rsp+60h] [rbp-8D8h] BYREF
  std::_Ref_count_base *v37[2]; // [rsp+70h] [rbp-8C8h] BYREF
  __int64 v38; // [rsp+80h] [rbp-8B8h]
  int v39[8]; // [rsp+90h] [rbp-8A8h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-888h]
  __int64 v41; // [rsp+B8h] [rbp-880h]
  const GUID *v42; // [rsp+C0h] [rbp-878h]
  __int64 v43; // [rsp+C8h] [rbp-870h]
  unsigned __int64 *v44; // [rsp+D0h] [rbp-868h]
  __int64 v45; // [rsp+D8h] [rbp-860h]
  _DWORD *v46; // [rsp+E0h] [rbp-858h]
  __int64 v47; // [rsp+E8h] [rbp-850h]
  __int64 v48; // [rsp+F0h] [rbp-848h]
  _DWORD v49[2]; // [rsp+F8h] [rbp-840h] BYREF
  _BYTE *v50; // [rsp+100h] [rbp-838h]
  __int64 v51; // [rsp+108h] [rbp-830h]
  _BYTE *v52; // [rsp+110h] [rbp-828h]
  __int64 v53; // [rsp+118h] [rbp-820h]
  _BYTE *v54; // [rsp+120h] [rbp-818h]
  __int64 v55; // [rsp+128h] [rbp-810h]
  _BYTE *v56; // [rsp+130h] [rbp-808h]
  __int64 v57; // [rsp+138h] [rbp-800h]
  unsigned __int64 *v58; // [rsp+140h] [rbp-7F8h]
  __int64 v59; // [rsp+148h] [rbp-7F0h]
  __m128i v60[3]; // [rsp+468h] [rbp-4D0h] BYREF
  int v61[246]; // [rsp+4A0h] [rbp-498h] BYREF
  __m128i v62[3]; // [rsp+878h] [rbp-C0h] BYREF
  _BYTE v63[32]; // [rsp+8B0h] [rbp-88h] BYREF
  unsigned __int64 *v64; // [rsp+8D0h] [rbp-68h]
  __int64 v65; // [rsp+8D8h] [rbp-60h]
  int *v66; // [rsp+8E0h] [rbp-58h]
  __int64 v67; // [rsp+8E8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+938h] [rbp+0h]

  v38 = -2LL;
  v36.m128i_i64[0] = a3;
  v10 = a7;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
  {
    v40 = a2;
    v41 = 16LL;
    v42 = v12;
    v43 = 16LL;
    v44 = a4;
    v45 = 8LL;
    v13 = *((_DWORD *)a5 + 2);
    v14 = *a5;
    v46 = v49;
    v47 = 2LL;
    v48 = v14;
    v49[0] = 2 * v13;
    v49[1] = 0;
    v50 = v10;
    v51 = 1LL;
    v52 = v10 + 1;
    v53 = 1LL;
    v54 = v10 + 2;
    v55 = 1LL;
    v56 = v10 + 3;
    v57 = 1LL;
    v58 = &a6;
    v59 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802DF356, v11, v12, 0xCu, (EVENT_DATA_DESCRIPTOR *)v39);
  }
  if ( Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot((__int64 **)this, a4) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x109,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
      (const char *)0x87C52003LL);
    return 2277842947LL;
  }
  else
  {
    try
    {
      v17 = *((_QWORD *)this + 3);
      if ( v17 != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x10D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v37 = 0LL;
        v33.m128i_i64[0] = v17;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (__int64)this + 8,
               v33.m128i_i64,
               v37,
               0) )
        {
          if ( !*v10 || *((_BYTE *)v37[0] + 1) )
          {
            if ( !v10[1] || *(_BYTE *)v37[0] )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v33 = *(__m128i *)a5;
                LOBYTE(v18) = v10[3];
                v21 = Microsoft::Diagnostics::Tracer::SaveTraceToFile(
                        (Microsoft::Diagnostics::TraceSlot *)((char *)this + 344),
                        &v33,
                        v10[2],
                        v18);
                if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x44uLL) )
                {
                  v64 = a4;
                  v65 = 8LL;
                  v34 = v21;
                  v66 = &v34;
                  v67 = 4LL;
                  TlgWrite(
                    (TraceLoggingHProvider)&hProvider,
                    &unk_1802DF41F,
                    v22,
                    v23,
                    4u,
                    (EVENT_DATA_DESCRIPTOR *)v63);
                }
                Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v21);
                if ( v21 >= 0 )
                {
                  v33.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceSnapped_0";
                  v33.m128i_i64[1] = 41LL;
                  LOBYTE(pData) = 0;
                  LOBYTE(cData) = 0;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    (unsigned int)v61,
                    (unsigned int)&v33,
                    0x1000000,
                    0,
                    cData,
                    pData,
                    0);
                  v33.m128i_i64[0] = (__int64)L"ScenarioId";
                  v33.m128i_i64[1] = 10LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v61, (__int64)v62, &v33, a2);
                  v33.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
                  v33.m128i_i64[1] = 18LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                    (__int64)v61,
                    (__int64)v62,
                    &v33,
                    v36.m128i_i64[0]);
                  v33.m128i_i64[0] = (__int64)L"Hash";
                  v33.m128i_i64[1] = 4LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                    (int)v61,
                    v62,
                    &v33,
                    (__int64)a4);
                  v33 = 0LL;
                  v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                          &v34,
                          (__int64)&v33);
                  v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                          (Microsoft::Diagnostics::AsimovSyntheticEvent *)v61,
                          *v24);
                  if ( v25 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      323LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v25);
                  if ( v10[3] )
                  {
                    v34 = 65537;
                    v35 = 256;
                    v26 = *(_QWORD *)this;
                    v33.m128i_i32[0] = 65537;
                    v33.m128i_i16[2] = 256;
                    v34 = (*(__int64 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, __m128i *))(v26 + 184))(
                            this,
                            &v33);
                    v33.m128i_i64[0] = (__int64)L"AlternativeSlot_AlternativeTraceStopped_0";
                    v33.m128i_i64[1] = 41LL;
                    LOBYTE(pDataa) = 0;
                    LOBYTE(cDataa) = 0;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                      (unsigned int)v39,
                      (unsigned int)&v33,
                      0x1000000,
                      0,
                      cDataa,
                      pDataa,
                      0);
                    v33.m128i_i64[0] = (__int64)L"ScenarioId";
                    v33.m128i_i64[1] = 10LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v39, (__int64)v60, &v33, a2);
                    v33.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
                    v33.m128i_i64[1] = 18LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                      (__int64)v39,
                      (__int64)v60,
                      &v33,
                      v36.m128i_i64[0]);
                    v36.m128i_i64[0] = (__int64)L"Hash";
                    v36.m128i_i64[1] = 4LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                      (int)v39,
                      v60,
                      &v36,
                      (__int64)a4);
                    v36.m128i_i64[0] = (__int64)L"ErrorCode";
                    v36.m128i_i64[1] = 9LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
                      (__int64)v39,
                      (__int64)v60,
                      &v36,
                      (__int64)&v34);
                    v36.m128i_i64[0] = (__int64)L"TraceOwnedBy";
                    v36.m128i_i64[1] = 12LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                      (__int64)v39,
                      (__int64)v60,
                      &v36,
                      (__int64)this + 8);
                    v36.m128i_i64[0] = (__int64)L"TraceOwnedByInstanceId";
                    v36.m128i_i64[1] = 22LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                      (__int64)v39,
                      (__int64)v60,
                      &v36,
                      (__int64)this + 860);
                    v36 = 0LL;
                    v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                            &v34,
                            (__int64)&v36);
                    v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v39,
                            *v27);
                    if ( v28 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        349LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                        (const char *)(unsigned int)v28);
                    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v39);
                  }
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v61);
                  if ( v37[1] )
                    std::_Ref_count_base::_Decref(v37[1]);
                  result = 0LL;
                }
                else
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x13B,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                    (const char *)(unsigned int)v21);
                  if ( v37[1] )
                    std::_Ref_count_base::_Decref(v37[1]);
                  result = (unsigned int)v21;
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x125,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v37[1] )
                  std::_Ref_count_base::_Decref(v37[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x11F,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v37[1] )
                std::_Ref_count_base::_Decref(v37[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x119,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v37[1] )
              std::_Ref_count_base::_Decref(v37[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v19 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  275LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x139F);
          if ( v37[1] )
            std::_Ref_count_base::_Decref(v37[1]);
          result = v19;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x162,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                             v20);
    }
  }
  return result;
}
