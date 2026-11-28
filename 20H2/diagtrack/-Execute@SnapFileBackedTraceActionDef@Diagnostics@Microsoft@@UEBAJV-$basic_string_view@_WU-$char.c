/*
 * XREFs of ?Execute@SnapFileBackedTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x180291CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180028CF8 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18002A698 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800530C8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@00AEBV?$function@$$A6A_NAEBVAutoFindFile@@@Z@6@V?$optional@V?$function@$$A6AXXZ@std@@@6@V?$optional@V?$function@$$A6A_NJ@Z@std@@@6@@Z @ 0x18009604C (-DoForEachFileAndDirectoryRecursivelyInPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAXV-$bas.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x18009C3C4 (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     memset_0 @ 0x180155CB8 (memset_0.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1801CE560 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x180213EDC (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1802141B8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18028D4A8 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapFileBackedTraceActionDef::Execute(
        __int64 a1,
        struct _GUID *a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int64 *v11; // rax
  unsigned __int64 *v12; // rax
  __int64 v13; // r8
  const char *v14; // r9
  unsigned __int64 *appended; // rax
  unsigned __int64 *v16; // r14
  unsigned __int64 *v17; // rax
  __int64 v18; // r14
  struct _GUID *OwnerScenarioId; // rax
  __int64 v20; // rcx
  int TraceSnapEvent; // eax
  __int64 v22; // r12
  __int64 v23; // rbx
  __int128 *v24; // rax
  __int64 v25; // rax
  int v26; // eax
  unsigned int v27; // ebx
  _QWORD *v28; // rdx
  __int16 v29; // [rsp+40h] [rbp-1D8h] BYREF
  char v30; // [rsp+42h] [rbp-1D6h]
  char v31; // [rsp+43h] [rbp-1D5h]
  int v32; // [rsp+44h] [rbp-1D4h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+50h] [rbp-1C8h] BYREF
  __m128i v34; // [rsp+60h] [rbp-1B8h] BYREF
  struct _Mtx_internal_imp_t **v35[2]; // [rsp+70h] [rbp-1A8h] BYREF
  char v36; // [rsp+80h] [rbp-198h]
  struct _Mtx_internal_imp_t *v37[2]; // [rsp+88h] [rbp-190h] BYREF
  _BYTE v38[72]; // [rsp+98h] [rbp-180h] BYREF
  _BYTE v39[72]; // [rsp+E0h] [rbp-138h] BYREF
  __int128 v40; // [rsp+128h] [rbp-F0h] BYREF
  __m128i v41; // [rsp+138h] [rbp-E0h]
  __int128 Src; // [rsp+148h] [rbp-D0h] BYREF
  __m128i si128; // [rsp+158h] [rbp-C0h]
  struct _GUID v44; // [rsp+180h] [rbp-98h] BYREF
  _QWORD v45[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v46; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v37[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_180385A10 + 1) + 2);
  v37[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180385A10 + 1) + 272);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  if ( *(_BYTE *)(a1 + 112) )
  {
    v34 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v34, v8, v9);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_");
    GetSystemTimeAsFileTime(SystemTimeAsFileTime);
    v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(v16, *(_QWORD *)SystemTimeAsFileTime);
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, L".etl");
  }
  else
  {
    if ( !*(_QWORD *)a2->Data4 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x53,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate((char **)&Src);
      return 2147942667LL;
    }
    v34 = *(__m128i *)a2;
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v34, v8, v9);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"\\");
    v34 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v34, v13, v14);
  }
  v35[0] = (struct _Mtx_internal_imp_t **)a3;
  v35[1] = v37;
  v36 = 1;
  v18 = a1 + 104;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v37, (const unsigned __int64 *)(a1 + 104)) )
  {
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(v37, &v44);
    v20 = *(_QWORD *)(a1 + 128) - *(_QWORD *)&OwnerScenarioId->Data1;
    if ( !v20 )
      v20 = *(_QWORD *)(a1 + 136) - *(_QWORD *)OwnerScenarioId->Data4;
    if ( v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
        (const char *)0x87C52008LL);
      v36 = 0;
      lambda_fecd60d827f273ba21603a512be1af97_::operator()(v35);
      std::wstring::_Tidy_deallocate((char **)&Src);
      return 2277842952LL;
    }
    else
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      v40 = Src;
      v41 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v40, 1);
      v29 = *(_WORD *)(a1 + 113);
      v30 = *(_BYTE *)(a1 + 115);
      v32 = *(_DWORD *)(a1 + 144);
      v31 = 1;
      v22 = (__int64)*(&xmmword_180385A10 + 1);
      v23 = *(_QWORD *)(a1 + 120);
      v24 = &v40;
      if ( v41.m128i_i64[1] >= 8uLL )
        v24 = (__int128 *)v40;
      SystemTimeAsFileTime[0] = (_FILETIME)v24;
      SystemTimeAsFileTime[1] = *(_FILETIME *)v41.m128i_i8;
      v34 = *(__m128i *)&SystemTimeAsFileTime[0].dwLowDateTime;
      v25 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
      v26 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              v22,
              0,
              v25,
              (__int64)a4 + 12,
              v18,
              (__int128 *)v34.m128i_i8,
              v23,
              (__int64)&v29);
      v27 = v26;
      if ( v26 >= 0 )
      {
        memset_0(v38, 0, sizeof(v38));
        memset_0(v39, 0, sizeof(v39));
        v45[0] = off_1802D8BC0;
        v45[1] = a3;
        v46 = v45;
        SystemTimeAsFileTime[0] = (_FILETIME)L"*";
        SystemTimeAsFileTime[1] = (_FILETIME)1LL;
        v34.m128i_i64[0] = (__int64)L"*";
        v34.m128i_i64[1] = 1LL;
        v44 = *a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          (__int128 *)&v44,
          (__int128 *)v34.m128i_i8,
          (__int128 *)SystemTimeAsFileTime,
          (__int64)v45,
          (__int64)v39,
          (__int64)v38);
        if ( v46 )
        {
          v28 = v45;
          LOBYTE(v28) = v46 != v45;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v46 + 32LL))(v46, v28);
        }
        v36 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (unsigned __int64 *)(a3 + 152),
          L"Snapped alternative trace\r\n");
        std::wstring::_Tidy_deallocate((char **)&v40);
        std::wstring::_Tidy_deallocate((char **)&Src);
        return 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x86,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
          (const char *)(unsigned int)v26);
        std::wstring::_Tidy_deallocate((char **)&v40);
        v36 = 0;
        lambda_fecd60d827f273ba21603a512be1af97_::operator()(v35);
        std::wstring::_Tidy_deallocate((char **)&Src);
        return v27;
      }
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x64,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snapfilebackedtraceaction.cpp",
      (const char *)0x87C5100DLL);
    v36 = 0;
    lambda_fecd60d827f273ba21603a512be1af97_::operator()(v35);
    std::wstring::_Tidy_deallocate((char **)&Src);
    return 2277838861LL;
  }
}
