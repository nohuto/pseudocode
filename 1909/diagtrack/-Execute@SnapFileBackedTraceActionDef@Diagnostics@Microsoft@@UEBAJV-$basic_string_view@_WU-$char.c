/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180273B10
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000406C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C8BE (memset_0.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012F04 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18004C8A0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18004CB38 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x1800810C8 (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E2590 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123DFC (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18018E198 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018E7B0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18026C8C4 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute(
        __int64 a1,
        struct _GUID *a2,
        _FILETIME a3,
        Microsoft::Diagnostics::ScenarioInst *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  _QWORD *appended; // rax
  _WORD *v17; // rsi
  _WORD *v18; // rax
  struct _GUID *OwnerScenarioId; // rax
  __int64 v20; // rcx
  int TraceSnapEvent; // eax
  Microsoft::Diagnostics::TraceManager *v22; // r12
  __int128 *v23; // rax
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  _QWORD *v27; // rdx
  __int16 v28; // [rsp+40h] [rbp-1D8h] BYREF
  char v29; // [rsp+42h] [rbp-1D6h]
  char v30; // [rsp+43h] [rbp-1D5h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-1C8h] BYREF
  __int128 v32; // [rsp+60h] [rbp-1B8h] BYREF
  char v33; // [rsp+70h] [rbp-1A8h]
  struct _Mtx_internal_imp_t *v34[3]; // [rsp+78h] [rbp-1A0h] BYREF
  __int128 v35; // [rsp+90h] [rbp-188h] BYREF
  _BYTE v36[72]; // [rsp+A0h] [rbp-178h] BYREF
  _BYTE v37[72]; // [rsp+E8h] [rbp-130h] BYREF
  __int128 v38; // [rsp+130h] [rbp-E8h] BYREF
  __m128i v39; // [rsp+140h] [rbp-D8h]
  __int128 Src; // [rsp+150h] [rbp-C8h] BYREF
  __m128i si128; // [rsp+160h] [rbp-B8h]
  struct _GUID v42; // [rsp+180h] [rbp-98h] BYREF
  _QWORD v43[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v44; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v34[2] = (struct _Mtx_internal_imp_t *)-2LL;
  v34[0] = *((struct _Mtx_internal_imp_t **)xmmword_1803863A0 + 2);
  v34[1] = (Microsoft::Diagnostics::TraceManager *)((char *)xmmword_1803863A0 + 272);
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    if ( *(_BYTE *)(a1 + 112) )
    {
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)SystemTimeAsFileTime, v8, v9);
      v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"savedtrace_");
      GetSystemTimeAsFileTime(SystemTimeAsFileTime);
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_QWORD *)SystemTimeAsFileTime);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L".etl");
    }
    else
    {
      if ( !*(_QWORD *)a2->Data4 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)0x8007010BLL);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        return 2147942667LL;
      }
      *(struct _GUID *)&SystemTimeAsFileTime[0].dwLowDateTime = *a2;
      v12 = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)SystemTimeAsFileTime, v8, v9);
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\\");
      *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)SystemTimeAsFileTime, v14, v15);
    }
    SystemTimeAsFileTime[0] = a3;
    SystemTimeAsFileTime[1] = (_FILETIME)v34;
    v32 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v33 = 1;
    if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v34, (const unsigned __int64 *)(a1 + 104)) )
    {
      OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v34, &v42);
      v20 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&OwnerScenarioId->Data1;
      if ( !v20 )
        v20 = *(_QWORD *)(a1 + 136) - *(_QWORD *)OwnerScenarioId->Data4;
      if ( v20 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)0x87C52008LL);
        v33 = 0;
        lambda_fecd60d827f273ba21603a512be1af97_::operator()((struct _Mtx_internal_imp_t ***)&v32);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        result = 2277842952LL;
      }
      else
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            109LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        v38 = Src;
        v39 = si128;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(Src) = 0;
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v38, 1);
        v28 = *(_WORD *)(a1 + 113);
        v29 = *(_BYTE *)(a1 + 115);
        v30 = 1;
        v22 = xmmword_1803863A0;
        v23 = &v38;
        if ( v39.m128i_i64[1] >= 8uLL )
          v23 = (__int128 *)v38;
        SystemTimeAsFileTime[0] = (_FILETIME)v23;
        SystemTimeAsFileTime[1] = *(_FILETIME *)v39.m128i_i8;
        v24 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
        v25 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                (__int64)v22,
                0,
                v24,
                (__int64)a4 + 12,
                a1 + 104,
                (__int128 *)SystemTimeAsFileTime,
                *(_QWORD *)(a1 + 120),
                (__int64)&v28);
        v26 = v25;
        if ( v25 >= 0 )
        {
          v43[0] = off_18029E1F0;
          v43[1] = a3;
          v44 = v43;
          memset_0(v36, 0, sizeof(v36));
          memset_0(v37, 0, sizeof(v37));
          SystemTimeAsFileTime[0] = (_FILETIME)L"*";
          SystemTimeAsFileTime[1] = (_FILETIME)1LL;
          v35 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
          v42 = *a2;
          Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
            (__int128 *)&v42,
            (__int128 *)SystemTimeAsFileTime,
            &v35,
            (__int64)v43,
            (__int64)v37,
            (__int64)v36);
          if ( v44 )
          {
            v27 = v43;
            LOBYTE(v27) = v44 != v43;
            (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v44 + 32LL))(v44, v27);
          }
          v33 = 0;
          Microsoft::Diagnostics::WideStringStream::operator<<(
            (void *)(*(_QWORD *)&a3 + 152LL),
            (__int64)L"Snapped alternative trace\r\n");
          std::wstring::_Tidy_deallocate((__int64)&v38);
          std::wstring::_Tidy_deallocate((__int64)&Src);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x84,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
            (const char *)(unsigned int)v25);
          std::wstring::_Tidy_deallocate((__int64)&v38);
          v33 = 0;
          lambda_fecd60d827f273ba21603a512be1af97_::operator()((struct _Mtx_internal_imp_t ***)&v32);
          std::wstring::_Tidy_deallocate((__int64)&Src);
          result = v26;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x63,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C5100DLL);
      v33 = 0;
      lambda_fecd60d827f273ba21603a512be1af97_::operator()((struct _Mtx_internal_imp_t ***)&v32);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x97,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
                           v10);
  }
  return result;
}
