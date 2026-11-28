/*
 * XREFs of ?SnapSlotTrace@AlternativeSlot@Diagnostics@Microsoft@@UEAAJAEBU_GUID@@0AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x180145E10
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000AF7C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800368AC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x180038C88 (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEB_K@Z @ 0x180039240 (--$AddField@_K@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$bas.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBU_GUID@@@Z @ 0x1800A2BD4 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEB.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18013EBC0 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     ?HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z @ 0x18013EF00 (-HandleWprErrors@TraceSlot@Diagnostics@Microsoft@@IEAA_NJ@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z @ 0x18013EFF0 (-HasHitWprErrorOnStartThisBoot@TraceSlot@Diagnostics@Microsoft@@QEBAJAEB_K@Z.c)
 *     ?IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z @ 0x18013F164 (-IsRunningTraceProfileMinTraceDurationMet@TraceSlot@Diagnostics@Microsoft@@QEBA_N_K@Z.c)
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z @ 0x180143BC0 (-SnapHeapSnapshotOnDemand@Tracer@Diagnostics@Microsoft@@QEAAJPEBK@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::AlternativeSlot::SnapSlotTrace(
        Microsoft::Diagnostics::AlternativeSlot *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        unsigned __int64 *a4,
        WCHAR *pwsz,
        unsigned __int64 a6,
        const struct Microsoft::Diagnostics::SnapTraceMetadata *a7)
{
  const struct Microsoft::Diagnostics::SnapTraceMetadata *v10; // r13
  LPCGUID v11; // r8
  LPCGUID v12; // r9
  int HasHitWprErrorOnStartThisBoot; // eax
  unsigned int v14; // edi
  const char *v15; // r9
  __int64 result; // rax
  __int64 v17; // r9
  unsigned int v18; // edi
  __int64 v19; // rax
  unsigned int v20; // eax
  __int64 v21; // r8
  const char *v22; // r9
  int v23; // eax
  int v24; // eax
  unsigned int v25; // edi
  __int64 v26; // r8
  __int64 v27; // r9
  int v28; // edi
  const GUID *v29; // r8
  const GUID *v30; // r9
  const unsigned __int64 *v31; // r13
  __int64 v32; // r9
  __int64 v33; // r8
  const char *v34; // r9
  int v35; // eax
  UINT32 cData; // [rsp+20h] [rbp-748h]
  int pData; // [rsp+28h] [rbp-740h]
  unsigned int v38; // [rsp+30h] [rbp-738h] BYREF
  bool v39; // [rsp+34h] [rbp-734h] BYREF
  const unsigned __int64 *v40; // [rsp+38h] [rbp-730h]
  std::_Ref_count_base *v41[2]; // [rsp+40h] [rbp-728h] BYREF
  const struct _GUID *v42; // [rsp+50h] [rbp-718h]
  void *Src; // [rsp+58h] [rbp-710h]
  const struct _GUID *v44; // [rsp+60h] [rbp-708h]
  __int64 v45; // [rsp+68h] [rbp-700h]
  _BYTE v46[672]; // [rsp+70h] [rbp-6F8h] BYREF
  __int128 v47[4]; // [rsp+310h] [rbp-458h] BYREF
  _BYTE v48[672]; // [rsp+350h] [rbp-418h] BYREF
  __int128 v49[4]; // [rsp+5F0h] [rbp-178h] BYREF
  __int128 v50[2]; // [rsp+630h] [rbp-138h] BYREF
  const unsigned __int64 *v51; // [rsp+650h] [rbp-118h]
  __int64 v52; // [rsp+658h] [rbp-110h]
  unsigned int *v53; // [rsp+660h] [rbp-108h]
  __int64 v54; // [rsp+668h] [rbp-100h]
  _BYTE v55[32]; // [rsp+670h] [rbp-F8h] BYREF
  const struct _GUID *v56; // [rsp+690h] [rbp-D8h]
  __int64 v57; // [rsp+698h] [rbp-D0h]
  const struct _GUID *v58; // [rsp+6A0h] [rbp-C8h]
  __int64 v59; // [rsp+6A8h] [rbp-C0h]
  unsigned __int64 *v60; // [rsp+6B0h] [rbp-B8h]
  __int64 v61; // [rsp+6B8h] [rbp-B0h]
  _QWORD v62[12]; // [rsp+6C0h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+768h] [rbp+0h]

  v45 = -2LL;
  v40 = a4;
  v42 = a3;
  v44 = a2;
  Src = pwsz;
  v10 = a7;
  try
  {
    if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x44) != 0 && (qword_1802D0108 & 0x44) == qword_1802D0108 )
    {
      v56 = a2;
      v57 = 16LL;
      v58 = a3;
      v59 = 16LL;
      v60 = a4;
      v61 = 8LL;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, pwsz);
      v62[2] = v10;
      v62[3] = 1LL;
      v62[4] = (char *)v10 + 1;
      v62[5] = 1LL;
      v62[6] = (char *)v10 + 2;
      v62[7] = 1LL;
      v62[8] = &a6;
      v62[9] = 8LL;
      v39 = *((_QWORD *)this + 71) != 0LL;
      v62[10] = &v39;
      v62[11] = 1LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_180234FA4, v11, v12, 0xBu, (EVENT_DATA_DESCRIPTOR *)v55);
    }
    HasHitWprErrorOnStartThisBoot = Microsoft::Diagnostics::TraceSlot::HasHitWprErrorOnStartThisBoot(this, a4);
    v14 = HasHitWprErrorOnStartThisBoot;
    if ( HasHitWprErrorOnStartThisBoot >= 0 )
    {
      if ( *((_QWORD *)this + 3) != *a4 || *((_BYTE *)this + 61) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x111,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
          (const char *)0x87C5100DLL);
        result = 2277838861LL;
      }
      else
      {
        *(_OWORD *)v41 = 0LL;
        if ( Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
               (__int64)this,
               (_QWORD *)this + 1,
               (__int64 *)this + 3,
               (__int64)v41,
               0) )
        {
          if ( !*(_BYTE *)v10 || *((_BYTE *)v41[0] + 1) )
          {
            if ( !*((_BYTE *)v10 + 1) || *(_BYTE *)v41[0] )
            {
              if ( !a6 || Microsoft::Diagnostics::TraceSlot::IsRunningTraceProfileMinTraceDurationMet(this, a6) )
              {
                v19 = *((_QWORD *)this + 71);
                if ( !v19 )
                  goto LABEL_41;
                v38 = 0;
                v20 = *(_DWORD *)(v19 + 4);
                if ( v20 || (v20 = *((_DWORD *)v10 + 1)) != 0 )
                {
                  v38 = v20;
                }
                else
                {
                  LOBYTE(pData) = 0;
                  LOBYTE(cData) = 0;
                  LOBYTE(v17) = 0;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                    v46,
                    L"AlternativeSlot_HeapSnapShot_InvalidPid_0",
                    0x400000000000LL,
                    v17,
                    cData,
                    pData);
                  *(_QWORD *)&v50[0] = L"ScenarioId";
                  *((_QWORD *)&v50[0] + 1) = 10LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                    (__int64)v46,
                    (__int64)v47,
                    v50,
                    (__int64)a2);
                  *(_QWORD *)&v50[0] = L"ScenarioInstanceId";
                  *((_QWORD *)&v50[0] + 1) = 18LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                    (__int64)v46,
                    (__int64)v47,
                    v50,
                    (__int64)v42);
                  *(_QWORD *)&v50[0] = L"Hash";
                  *((_QWORD *)&v50[0] + 1) = 4LL;
                  Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                    (int)v46,
                    v47,
                    v50,
                    (__int64)v40);
                  v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                          (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v46,
                          1,
                          v21,
                          v22);
                  if ( v23 < 0 )
                    wil::details::in1diag3::_Log_Hr(
                      retaddr,
                      324LL,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v23);
                  Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v46);
                  v20 = v38;
                }
                if ( v20
                  && (v24 = Microsoft::Diagnostics::Tracer::SnapHeapSnapshotOnDemand(
                              (Microsoft::Diagnostics::AlternativeSlot *)((char *)this + 336),
                              &v38),
                      v25 = v24,
                      v24 < 0) )
                {
                  wil::details::in1diag3::Return_Hr(
                    retaddr,
                    (void *)0x149,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                    (const char *)(unsigned int)v24);
                  if ( v41[1] )
                    std::_Ref_count_base::_Decref(v41[1]);
                  result = v25;
                }
                else
                {
LABEL_41:
                  std::wstring::wstring((char *)v50, Src);
                  LOBYTE(v26) = *((_BYTE *)v10 + 2);
                  v28 = Microsoft::Diagnostics::Tracer::SaveTraceToFile((OLECHAR *)this + 168, v50, v26, v27);
                  std::wstring::_Tidy_deallocate((__int64)v50);
                  v31 = v40;
                  if ( (unsigned int)hProvider > 4
                    && (qword_1802D0100 & 0x44) != 0
                    && (qword_1802D0108 & 0x44) == qword_1802D0108 )
                  {
                    v51 = v40;
                    v52 = 8LL;
                    v38 = v28;
                    v53 = &v38;
                    v54 = 4LL;
                    TlgWrite(
                      (TraceLoggingHProvider)&hProvider,
                      &unk_180235B0A,
                      v29,
                      v30,
                      4u,
                      (EVENT_DATA_DESCRIPTOR *)v50);
                  }
                  Microsoft::Diagnostics::TraceSlot::HandleWprErrors(this, v28, v29, v30);
                  if ( v28 >= 0 )
                  {
                    LOBYTE(pData) = 0;
                    LOBYTE(cData) = 0;
                    LOBYTE(v32) = 0;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                      v48,
                      L"AlternativeSlot_AlternativeTraceSnapped_0",
                      0x400000000000LL,
                      v32,
                      cData,
                      pData);
                    *(_QWORD *)&v50[0] = L"ScenarioId";
                    *((_QWORD *)&v50[0] + 1) = 10LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                      (__int64)v48,
                      (__int64)v49,
                      v50,
                      (__int64)v44);
                    *(_QWORD *)&v50[0] = L"ScenarioInstanceId";
                    *((_QWORD *)&v50[0] + 1) = 18LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                      (__int64)v48,
                      (__int64)v49,
                      v50,
                      (__int64)v42);
                    *(_QWORD *)&v50[0] = L"Hash";
                    *((_QWORD *)&v50[0] + 1) = 4LL;
                    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<unsigned __int64>(
                      (int)v48,
                      v49,
                      v50,
                      (__int64)v31);
                    v35 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v48,
                            1,
                            v33,
                            v34);
                    if ( v35 < 0 )
                      wil::details::in1diag3::_Log_Hr(
                        retaddr,
                        355LL,
                        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                        (const char *)(unsigned int)v35);
                    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v48);
                    if ( v41[1] )
                      std::_Ref_count_base::_Decref(v41[1]);
                    result = 0LL;
                  }
                  else
                  {
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)0x15D,
                      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                      (const char *)(unsigned int)v28);
                    if ( v41[1] )
                      std::_Ref_count_base::_Decref(v41[1]);
                    result = (unsigned int)v28;
                  }
                }
              }
              else
              {
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x129,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x87C5102CLL);
                if ( v41[1] )
                  std::_Ref_count_base::_Decref(v41[1]);
                result = 2277838892LL;
              }
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x123,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                (const char *)0x87C5100DLL);
              if ( v41[1] )
                std::_Ref_count_base::_Decref(v41[1]);
              result = 2277838861LL;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x11D,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
              (const char *)0x87C5100DLL);
            if ( v41[1] )
              std::_Ref_count_base::_Decref(v41[1]);
            result = 2277838861LL;
          }
        }
        else
        {
          v18 = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  279LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                  (const char *)0x139F);
          if ( v41[1] )
            std::_Ref_count_base::_Decref(v41[1]);
          result = v18;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x10D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
        (const char *)(unsigned int)HasHitWprErrorOnStartThisBoot);
      result = v14;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x167,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\alternativeslot.cpp",
                           v15);
  }
  return result;
}
