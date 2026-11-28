/*
 * XREFs of ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026AD00
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800810C8 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B5C6C (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800BB508 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E2590 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123DFC (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18018BDF4 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018E628 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018E7B0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018E938 (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1801AC2C8 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18026AAC4 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     ?GetOccurrenceTracker@TraceManager@Diagnostics@Microsoft@@QEAAAEAVTraceRequestOccurrenceTracker@23@VTraceSlotType@23@@Z @ 0x18026B470 (-GetOccurrenceTracker@TraceManager@Diagnostics@Microsoft@@QEAAAEAVTraceRequestOccurrenceTracker@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4)
{
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r14
  __int64 *v9; // r15
  __int64 result; // rax
  bool IsSlotOwned; // bl
  char IsSlotThrottled; // al
  __int64 v13; // rcx
  int TraceSnapEvent; // eax
  const char *v15; // r9
  int appended; // eax
  unsigned int v17; // ebx
  Microsoft::Diagnostics::TraceManager *v18; // rbx
  _QWORD *v19; // rax
  __int64 v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  __int64 v23; // rax
  _DWORD *v24; // rax
  int v25; // eax
  __int64 v26; // rbx
  _QWORD *v27; // rdx
  __int64 v28; // rdx
  __int64 v29; // rbx
  __int64 v30; // rdx
  __int64 v31; // rdx
  __int64 v32; // rdx
  __int64 v33; // rdx
  char v34; // di
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker *OccurrenceTracker; // rdi
  const struct _GUID *v36; // rax
  _WORD v37[4]; // [rsp+40h] [rbp-698h] BYREF
  struct _Mtx_internal_imp_t *v38[2]; // [rsp+48h] [rbp-690h] BYREF
  __int64 v39; // [rsp+58h] [rbp-680h]
  __int64 v40; // [rsp+60h] [rbp-678h] BYREF
  std::_Ref_count_base *v41; // [rsp+68h] [rbp-670h]
  _DWORD v42[4]; // [rsp+70h] [rbp-668h] BYREF
  __int128 v43; // [rsp+80h] [rbp-658h]
  __int128 v44; // [rsp+90h] [rbp-648h]
  __m128i v45; // [rsp+A0h] [rbp-638h]
  __m128i v46; // [rsp+B0h] [rbp-628h]
  __int128 v47; // [rsp+C0h] [rbp-618h]
  __int128 v48; // [rsp+D0h] [rbp-608h]
  __int64 v49; // [rsp+E0h] [rbp-5F8h]
  __int128 v50; // [rsp+F0h] [rbp-5E8h] BYREF
  __int128 v51; // [rsp+100h] [rbp-5D8h] BYREF
  __int128 v52; // [rsp+110h] [rbp-5C8h] BYREF
  __m128i v53; // [rsp+120h] [rbp-5B8h] BYREF
  __m128i v54; // [rsp+130h] [rbp-5A8h] BYREF
  __int128 v55; // [rsp+140h] [rbp-598h] BYREF
  __int128 v56; // [rsp+150h] [rbp-588h] BYREF
  __int128 v57; // [rsp+160h] [rbp-578h] BYREF
  __int128 v58; // [rsp+170h] [rbp-568h] BYREF
  _BYTE v59[8]; // [rsp+180h] [rbp-558h] BYREF
  std::_Ref_count_base *v60; // [rsp+188h] [rbp-550h]
  _BYTE v61[72]; // [rsp+190h] [rbp-548h] BYREF
  _BYTE v62[72]; // [rsp+1D8h] [rbp-500h] BYREF
  _QWORD v63[4]; // [rsp+220h] [rbp-4B8h] BYREF
  _QWORD v64[7]; // [rsp+240h] [rbp-498h] BYREF
  _QWORD *v65; // [rsp+278h] [rbp-460h]
  int v66[246]; // [rsp+280h] [rbp-458h] BYREF
  _BYTE v67[56]; // [rsp+658h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+6D8h] [rbp+0h]

  v49 = -2LL;
  v39 = a3;
  v7 = (volatile signed __int32 *)*((_QWORD *)a4 + 8);
  if ( v7 )
  {
    _InterlockedIncrement(v7 + 2);
    v7 = (volatile signed __int32 *)*((_QWORD *)a4 + 8);
  }
  v8 = *((_QWORD *)a4 + 7);
  v40 = v8;
  v41 = (std::_Ref_count_base *)v7;
  v38[0] = *((struct _Mtx_internal_imp_t **)xmmword_1803863A0 + 3);
  v38[1] = (Microsoft::Diagnostics::TraceManager *)((char *)xmmword_1803863A0 + 272);
  v9 = (__int64 *)(a1 + 104);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(
         v38,
         (const unsigned __int64 *)(a1 + 104)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL);
    if ( v7 )
      std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
    return 2277842947LL;
  }
  else
  {
    IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v38, (const unsigned __int64 *)(a1 + 104));
    IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled(v38);
    try
    {
      if ( !IsSlotOwned || IsSlotThrottled )
      {
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(v13, &v40, (__int64)a4, v38);
        if ( (((_WORD)qword_1803864AE - 2) & 0xFFFD) != 0 )
        {
          v29 = v40;
          LOBYTE(v28) = -3;
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v40 + 160LL))(v40, v28) <= 1 )
          {
            LOBYTE(v30) = -4;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 160LL))(v29, v30) <= 1 )
            {
              LOBYTE(v31) = -3;
              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 168LL))(v29, v31)
                || (LOBYTE(v32) = -4,
                    (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v29 + 168LL))(v29, v32)) )
              {
                v34 = *(_BYTE *)(*(_QWORD *)(*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v29 + 200LL))(
                                              v29,
                                              v59)
                               + 16LL);
                if ( v60 )
                  std::_Ref_count_base::_Decref(v60);
                if ( v34 == -6 )
                {
                  LOBYTE(v33) = 1;
                  OccurrenceTracker = (Microsoft::Diagnostics::TraceRequestOccurrenceTracker *)Microsoft::Diagnostics::TraceManager::GetOccurrenceTracker(
                                                                                                 xmmword_1803863A0,
                                                                                                 v33);
                  v36 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v29 + 72LL))(v29);
                  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence(OccurrenceTracker, v36, *v9);
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x87C51003LL);
        if ( v41 )
          std::_Ref_count_base::_Decref(v41);
        result = 2277838851LL;
      }
      else
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            82LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        if ( *(_QWORD *)(a2 + 8) )
        {
          std::wstring::wstring((__int64)v63, (const void **)a2);
          v50 = *(_OWORD *)&off_180297090;
          appended = Microsoft::Diagnostics::Utils::String::AppendPath(v63, (__int64)&v50);
          v17 = appended;
          if ( appended >= 0 )
          {
            v37[0] = *(_WORD *)(a1 + 112);
            v37[1] = *(unsigned __int8 *)(a1 + 114);
            v18 = xmmword_1803863A0;
            v19 = v63;
            if ( v63[3] >= 8uLL )
              v19 = (_QWORD *)v63[0];
            *(_QWORD *)&v43 = v19;
            *((_QWORD *)&v43 + 1) = v63[2];
            v51 = v43;
            v38[0] = (struct _Mtx_internal_imp_t *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD *)a4 + 7));
            v20 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
            v21 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                    (__int64)v18,
                    1u,
                    v20,
                    (__int64)v38[0],
                    a1 + 104,
                    &v51,
                    *(_QWORD *)(a1 + 120),
                    (__int64)v37);
            v22 = v21;
            if ( v21 >= 0 )
            {
              *(_QWORD *)&v44 = L"SnapAlwaysOnTraceAction_AOTSnapped_0";
              *((_QWORD *)&v44 + 1) = 36LL;
              v52 = v44;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (__int64)v66,
                &v52,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v45.m128i_i64[0] = (__int64)L"ScenarioId";
              v45.m128i_i64[1] = 10LL;
              v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
              v53 = v45;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v66, (__int64)v67, &v53, v23);
              v46.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
              v46.m128i_i64[1] = 18LL;
              v54 = v46;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>(
                (__int64)v66,
                (__int64)v67,
                &v54,
                (__int64)a4 + 12);
              v55 = 0LL;
              v24 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      v42,
                      (__int64)&v55);
              v25 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                      (Microsoft::Diagnostics::AsimovSyntheticEvent *)v66,
                      *v24);
              if ( v25 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  114LL,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                  (const char *)(unsigned int)v25);
              Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)xmmword_1803863A0, 1u);
              v26 = v39;
              Microsoft::Diagnostics::WideStringStream::operator<<(
                (void *)(v39 + 152),
                (__int64)L"Always on trace snapped and saved\r\n");
              v64[0] = off_18029DDE0;
              v64[1] = v26;
              v65 = v64;
              memset_0(v61, 0, sizeof(v61));
              memset_0(v62, 0, sizeof(v62));
              *(_QWORD *)&v47 = L"*";
              *((_QWORD *)&v47 + 1) = 1LL;
              v56 = v47;
              *(_QWORD *)&v48 = L"*";
              *((_QWORD *)&v48 + 1) = 1LL;
              v57 = v48;
              v58 = *(_OWORD *)a2;
              Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
                &v58,
                &v57,
                &v56,
                (__int64)v64,
                (__int64)v62,
                (__int64)v61);
              if ( v65 )
              {
                v27 = v64;
                LOBYTE(v27) = v65 != v64;
                (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v65 + 32LL))(v65, v27);
              }
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v66);
              std::wstring::_Tidy_deallocate((__int64)v63);
              if ( v7 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x69,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                (const char *)(unsigned int)v21);
              std::wstring::_Tidy_deallocate((__int64)v63);
              if ( v7 )
                std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
              result = v22;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x57,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
              (const char *)(unsigned int)appended);
            std::wstring::_Tidy_deallocate((__int64)v63);
            if ( v7 )
              std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
            result = v17;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)0x8007010BLL);
          if ( v7 )
            std::_Ref_count_base::_Decref((std::_Ref_count_base *)v7);
          result = 2147942667LL;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xAE,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                             v15);
    }
  }
  return result;
}
