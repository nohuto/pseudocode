/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18026CB10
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
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18018BDF4 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18018E7B0 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18026C8C4 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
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
  int TraceSnapEvent; // eax
  Microsoft::Diagnostics::TraceManager *v20; // r12
  __int128 *v21; // rax
  __int64 v22; // rax
  int v23; // eax
  unsigned int v24; // ebx
  _QWORD *v25; // rdx
  __int128 v26; // [rsp+40h] [rbp-1D8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-1C8h] BYREF
  __int128 v28; // [rsp+58h] [rbp-1C0h] BYREF
  char v29; // [rsp+68h] [rbp-1B0h]
  struct _Mtx_internal_imp_t *v30[4]; // [rsp+70h] [rbp-1A8h] BYREF
  __int128 v31; // [rsp+90h] [rbp-188h] BYREF
  __int128 v32; // [rsp+A0h] [rbp-178h] BYREF
  _BYTE v33[72]; // [rsp+B0h] [rbp-168h] BYREF
  _BYTE v34[72]; // [rsp+F8h] [rbp-120h] BYREF
  __int128 v35; // [rsp+140h] [rbp-D8h] BYREF
  __m128i v36; // [rsp+150h] [rbp-C8h]
  __int128 Src; // [rsp+160h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+170h] [rbp-A8h]
  _QWORD v39[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v40; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v30[2] = (struct _Mtx_internal_imp_t *)-2LL;
  v30[0] = *((struct _Mtx_internal_imp_t **)xmmword_1803863A0 + 2);
  v30[1] = (Microsoft::Diagnostics::TraceManager *)((char *)xmmword_1803863A0 + 272);
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    if ( *(_BYTE *)(a1 + 104) )
    {
      v26 = *(_OWORD *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v26, v8, v9);
      v17 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"savedtrace_");
      GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
      v18 = Microsoft::Diagnostics::WideStringStream::operator<<(v17, *(_QWORD *)&SystemTimeAsFileTime);
      Microsoft::Diagnostics::WideStringStream::operator<<(v18, (__int64)L".etl");
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 8) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x53,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007010BLL);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        return 2147942667LL;
      }
      v26 = *(_OWORD *)a2;
      v12 = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v26, v8, v9);
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\\");
      v26 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v26, v14, v15);
    }
    *(_QWORD *)&v26 = a3;
    *((_QWORD *)&v26 + 1) = v30;
    v28 = v26;
    v29 = 1;
    if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v30, (const unsigned __int64 *)(a1 + 112)) )
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          100LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      v35 = Src;
      v36 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v35, 1);
      LOWORD(SystemTimeAsFileTime.dwLowDateTime) = *(_WORD *)(a1 + 105);
      HIWORD(SystemTimeAsFileTime.dwLowDateTime) = *(unsigned __int8 *)(a1 + 107);
      v20 = xmmword_1803863A0;
      v21 = &v35;
      if ( v36.m128i_i64[1] >= 8uLL )
        v21 = (__int128 *)v35;
      *(_QWORD *)&v26 = v21;
      *((_QWORD *)&v26 + 1) = v36.m128i_i64[0];
      v22 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
      v23 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)v20,
              0,
              v22,
              (__int64)a4 + 12,
              a1 + 112,
              &v26,
              *(_QWORD *)(a1 + 120),
              (__int64)&SystemTimeAsFileTime);
      v24 = v23;
      if ( v23 >= 0 )
      {
        v39[0] = off_18029DEF0;
        v39[1] = a3;
        v40 = v39;
        memset_0(v33, 0, sizeof(v33));
        memset_0(v34, 0, sizeof(v34));
        *(_QWORD *)&v26 = L"*";
        *((_QWORD *)&v26 + 1) = 1LL;
        v31 = v26;
        v32 = *(_OWORD *)a2;
        Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
          &v32,
          &v26,
          &v31,
          (__int64)v39,
          (__int64)v34,
          (__int64)v33);
        if ( v40 )
        {
          v25 = v39;
          LOBYTE(v25) = v40 != v39;
          (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v40 + 32LL))(v40, v25);
        }
        Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)xmmword_1803863A0, 0);
        std::wstring::_Tidy_deallocate((__int64)&v35);
        v29 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(
          (void *)(a3 + 152),
          (__int64)L"Snapped alternative trace\r\n");
        std::wstring::_Tidy_deallocate((__int64)&Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x78,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v23);
        std::wstring::_Tidy_deallocate((__int64)&v35);
        v29 = 0;
        lambda_fecd60d827f273ba21603a512be1af97_::operator()((struct _Mtx_internal_imp_t ***)&v28);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        result = v24;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x88,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x87C5100DLL);
      v29 = 0;
      lambda_fecd60d827f273ba21603a512be1af97_::operator()((struct _Mtx_internal_imp_t ***)&v28);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x91,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v10);
  }
  return result;
}
