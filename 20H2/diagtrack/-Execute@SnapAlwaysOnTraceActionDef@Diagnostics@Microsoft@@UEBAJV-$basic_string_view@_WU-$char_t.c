/*
 * XREFs of ?Execute@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028BC00
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800957E0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009604C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x18009C3C4 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800B1C40 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800B22E8 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ??$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBU_GUID@@@Z @ 0x1800B3534 (--$AddField@U_GUID@@@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA?AV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@XZ @ 0x1801286AC (-GetScenarioDef@ScenarioInst@Diagnostics@Microsoft@@QEBA-AV-$shared_ptr@$$CBVIScenarioDef@Diagno.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180134B2C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18013563C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801506AC (-IsSlotThrottled@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CE560 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1802128FC (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1802140F8 (-HasHitWprErrorOnStartThisBoot@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1802141B8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     ?AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z @ 0x1802231D8 (-AddOccurrence@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K@Z.c)
 *     ?EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBVScenarioInst@23@AEBVTraceSlotSafeWrapper@23@@Z @ 0x18028B9E8 (-EmitNotRunningTelemetry@SnapAlwaysOnTraceActionDef@Diagnostics@Microsoft@@AEBAXAEBV-$shared_ptr.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::Execute(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 *v8; // r14
  __int64 result; // rax
  bool IsSlotOwned; // bl
  char IsSlotThrottled; // al
  __int64 v12; // rcx
  int TraceSnapEvent; // eax
  const char *v14; // r9
  __int64 v15; // r8
  __int64 v16; // r9
  int appended; // eax
  unsigned int v18; // ebx
  __int64 v19; // rbx
  __int64 v20; // r12
  char **v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  char *v26; // rax
  unsigned int *v27; // rax
  int v28; // eax
  _QWORD *v29; // rdx
  __int64 v30; // rdx
  __int64 v31; // rdi
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rdx
  char v35; // bl
  __int64 v36; // rbx
  __int64 v37; // rdx
  __int64 v38; // rcx
  Microsoft::Diagnostics::TraceRequestOccurrenceTracker *v39; // rbx
  __int64 v40; // r8
  __int64 v41; // rsi
  const struct _GUID *v42; // rax
  __m128i v43; // [rsp+40h] [rbp-598h] BYREF
  __m128i v44; // [rsp+50h] [rbp-588h] BYREF
  struct _Mtx_internal_imp_t *v45[2]; // [rsp+60h] [rbp-578h] BYREF
  __int64 v46; // [rsp+70h] [rbp-568h] BYREF
  std::_Ref_count_base *v47; // [rsp+78h] [rbp-560h]
  std::_Ref_count_base *v48[2]; // [rsp+80h] [rbp-558h] BYREF
  _BYTE v49[72]; // [rsp+90h] [rbp-548h] BYREF
  _BYTE v50[72]; // [rsp+D8h] [rbp-500h] BYREF
  char *Src[4]; // [rsp+120h] [rbp-4B8h] BYREF
  _QWORD v52[7]; // [rsp+140h] [rbp-498h] BYREF
  _QWORD *v53; // [rsp+178h] [rbp-460h]
  char *v54[123]; // [rsp+180h] [rbp-458h] BYREF
  __int128 v55[3]; // [rsp+558h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+5D8h] [rbp+0h]

  Microsoft::Diagnostics::ScenarioInst::GetScenarioDef(a4, &v46);
  v45[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_180385A10 + 1) + 3);
  v45[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180385A10 + 1) + 272);
  v8 = (__int64 *)(a1 + 104);
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::HasHitWprErrorOnStartThisBoot(v45, (unsigned __int64 *)(a1 + 104)) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
      (const char *)0x87C52003LL);
    if ( v47 )
      std::_Ref_count_base::_Decref(v47);
    return 2277842947LL;
  }
  else
  {
    IsSlotOwned = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v45, (const unsigned __int64 *)(a1 + 104));
    IsSlotThrottled = Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotThrottled((Microsoft::Diagnostics::TraceSlotSafeWrapper *)v45);
    try
    {
      if ( !IsSlotOwned || IsSlotThrottled )
      {
        Microsoft::Diagnostics::SnapAlwaysOnTraceActionDef::EmitNotRunningTelemetry(
          v12,
          &v46,
          a4,
          (Microsoft::Diagnostics::TraceSlotSafeWrapper *)v45);
        if ( (((_WORD)dword_180385B26 - 2) & 0xFFFD) != 0 )
        {
          v31 = v46;
          LOBYTE(v30) = -3;
          if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v46 + 160LL))(v46, v30) <= 1 )
          {
            LOBYTE(v32) = -4;
            if ( (*(int (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 160LL))(v31, v32) <= 1 )
            {
              LOBYTE(v33) = -3;
              if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 168LL))(v31, v33)
                || (LOBYTE(v34) = -4,
                    (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v31 + 168LL))(v31, v34)) )
              {
                v35 = *(_BYTE *)(*(_QWORD *)(*(__int64 (__fastcall **)(__int64, std::_Ref_count_base **))(*(_QWORD *)v31 + 200LL))(
                                              v31,
                                              v48)
                               + 16LL);
                if ( v48[1] )
                  std::_Ref_count_base::_Decref(v48[1]);
                if ( v35 == -6 )
                {
                  v36 = (__int64)*(&xmmword_180385A10 + 1);
                  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
                    (__int64)v48,
                    (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180385A10 + 1) + 272));
                  v39 = (Microsoft::Diagnostics::TraceRequestOccurrenceTracker *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v36 + 24) + 64LL))(*(_QWORD *)(v36 + 24));
                  if ( !v39 )
                  {
                    _o_terminate(v38, v37, v40);
                    __debugbreak();
                    __debugbreak();
                    JUMPOUT(0x18028C2D5LL);
                  }
                  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v48);
                  v41 = *v8;
                  v42 = (const struct _GUID *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v31 + 72LL))(v31);
                  Microsoft::Diagnostics::TraceRequestOccurrenceTracker::AddOccurrence(v39, v42, v41);
                }
              }
            }
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAB,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
          (const char *)0x87C51003LL);
        if ( v47 )
          std::_Ref_count_base::_Decref(v47);
        result = 2277838851LL;
      }
      else
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent((Microsoft::Diagnostics::ScenarioInst *)a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x53,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        if ( a2->m128i_i64[1] )
        {
          std::wstring::wstring(Src, a2);
          v44 = *(__m128i *)&off_1802DC0D0;
          appended = Microsoft::Diagnostics::Utils::String::AppendPath(Src, &v44, v15, v16);
          v18 = appended;
          if ( appended >= 0 )
          {
            LOWORD(v45[0]) = *(_WORD *)(a1 + 112);
            WORD1(v45[0]) = *(unsigned __int8 *)(a1 + 114);
            HIDWORD(v45[0]) = *(_DWORD *)(a1 + 128);
            v19 = (__int64)*(&xmmword_180385A10 + 1);
            v20 = *(_QWORD *)(a1 + 120);
            v21 = Src;
            if ( Src[3] >= (char *)8 )
              v21 = (char **)Src[0];
            v43.m128i_i64[0] = (__int64)v21;
            v43.m128i_i64[1] = (__int64)Src[2];
            v44 = v43;
            v43.m128i_i64[0] = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a4 + 56) + 72LL))(*(_QWORD *)(a4 + 56));
            v22 = v46;
            v23 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v46 + 72LL))(v46);
            v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                    v19,
                    1u,
                    v23,
                    v43.m128i_i64[0],
                    (__int64)v8,
                    (__int128 *)v44.m128i_i8,
                    v20,
                    (__int64)v45);
            v25 = v24;
            if ( v24 >= 0 )
            {
              v43.m128i_i64[0] = (__int64)L"SnapAlwaysOnTraceAction_AOTSnapped_0";
              v43.m128i_i64[1] = 36LL;
              v44 = v43;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
                (__int64)v54,
                (__int64)&v44,
                0x1000000LL,
                0x400000000000LL,
                0,
                0,
                0);
              v26 = (char *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 72LL))(v22);
              v43.m128i_i64[0] = (__int64)L"ScenarioId";
              v43.m128i_i64[1] = 10LL;
              v44 = v43;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, v55, &v44, v26);
              v43.m128i_i64[0] = (__int64)L"ScenarioInstanceId";
              v43.m128i_i64[1] = 18LL;
              v44 = v43;
              Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<_GUID>((__int64)v54, v55, &v44, (char *)(a4 + 12));
              v44 = 0LL;
              v27 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                      &v43,
                      (__int64)&v44);
              v28 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
                      (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v54,
                      *v27);
              if ( v28 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x74,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                  (const char *)(unsigned int)v28);
              Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)*(&xmmword_180385A10 + 1), 1u);
              Microsoft::Diagnostics::WideStringStream::operator<<(
                (unsigned __int64 *)(a3 + 152),
                L"Always on trace snapped and saved\r\n");
              memset_0(v49, 0, sizeof(v49));
              memset_0(v50, 0, sizeof(v50));
              v52[0] = off_1802D8A50;
              v52[1] = a3;
              v53 = v52;
              v43.m128i_i64[0] = (__int64)L"*";
              v43.m128i_i64[1] = 1LL;
              v44.m128i_i64[0] = (__int64)L"*";
              v44.m128i_i64[1] = 1LL;
              *(__m128i *)v48 = *a2;
              Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
                (__int128 *)v48,
                (__int128 *)v44.m128i_i8,
                (__int128 *)v43.m128i_i8,
                (__int64)v52,
                (__int64)v50,
                (__int64)v49);
              if ( v53 )
              {
                v29 = v52;
                LOBYTE(v29) = v53 != v52;
                (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v53 + 32LL))(v53, v29);
              }
              Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent(v54);
              std::wstring::_Tidy_deallocate(Src);
              if ( v47 )
                std::_Ref_count_base::_Decref(v47);
              result = 0LL;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6B,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                (const char *)(unsigned int)v24);
              std::wstring::_Tidy_deallocate(Src);
              if ( v47 )
                std::_Ref_count_base::_Decref(v47);
              result = v25;
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x58,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
              (const char *)(unsigned int)appended);
            std::wstring::_Tidy_deallocate(Src);
            if ( v47 )
              std::_Ref_count_base::_Decref(v47);
            result = v18;
          }
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x56,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
            (const char *)0x8007010BLL);
          if ( v47 )
            std::_Ref_count_base::_Decref(v47);
          result = 2147942667LL;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0xB0,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapalwaysontraceaction.cpp",
                             v14);
    }
  }
  return result;
}
