/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18028D700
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
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1802128FC (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x1802141B8 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     _lambda_fecd60d827f273ba21603a512be1af97_::operator() @ 0x18028D4A8 (_lambda_fecd60d827f273ba21603a512be1af97_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(
        __int64 a1,
        __m128i *a2,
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
  int TraceSnapEvent; // eax
  __int64 v20; // r12
  __int64 v21; // rbx
  __int128 *v22; // rax
  __int64 v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  _QWORD *v26; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+40h] [rbp-1D8h] BYREF
  __m128i v28; // [rsp+50h] [rbp-1C8h] BYREF
  __m128i v29; // [rsp+60h] [rbp-1B8h] BYREF
  struct _Mtx_internal_imp_t **v30[2]; // [rsp+70h] [rbp-1A8h] BYREF
  char v31; // [rsp+80h] [rbp-198h]
  struct _Mtx_internal_imp_t *v32[3]; // [rsp+88h] [rbp-190h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-178h] BYREF
  _BYTE v34[72]; // [rsp+B0h] [rbp-168h] BYREF
  _BYTE v35[72]; // [rsp+F8h] [rbp-120h] BYREF
  __int128 v36; // [rsp+140h] [rbp-D8h] BYREF
  __m128i v37; // [rsp+150h] [rbp-C8h]
  __int128 Src; // [rsp+160h] [rbp-B8h] BYREF
  __m128i si128; // [rsp+170h] [rbp-A8h]
  _QWORD v40[7]; // [rsp+190h] [rbp-88h] BYREF
  _QWORD *v41; // [rsp+1C8h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+0h]

  v32[0] = *((struct _Mtx_internal_imp_t **)*(&xmmword_180385A10 + 1) + 2);
  v32[1] = (Microsoft::Diagnostics::EscalationEngine *)((char *)*(&xmmword_180385A10 + 1) + 272);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
  if ( *(_BYTE *)(a1 + 104) )
  {
    v28 = *(__m128i *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
    appended = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v28, v8, v9);
    v16 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"savedtrace_");
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    v17 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                v16,
                                *(_QWORD *)&SystemTimeAsFileTime);
    Microsoft::Diagnostics::WideStringStream::operator<<(v17, L".etl");
  }
  else
  {
    if ( !a2->m128i_i64[1] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x54,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::_Tidy_deallocate((char **)&Src);
      return 2147942667LL;
    }
    v28 = *a2;
    v11 = Microsoft::Diagnostics::WideStringStream::AppendString((unsigned __int64 *)&Src, &v28, v8, v9);
    v12 = Microsoft::Diagnostics::WideStringStream::operator<<(v11, L"\\");
    v28 = *(__m128i *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
    Microsoft::Diagnostics::WideStringStream::AppendString(v12, &v28, v13, v14);
  }
  v30[0] = (struct _Mtx_internal_imp_t **)a3;
  v30[1] = v32;
  v31 = 1;
  v18 = a1 + 112;
  if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v32, (const unsigned __int64 *)(a1 + 112)) )
  {
    TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
    if ( TraceSnapEvent < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x65,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)TraceSnapEvent);
    v36 = Src;
    v37 = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(Src) = 0;
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v36, 1);
    LOWORD(SystemTimeAsFileTime.dwLowDateTime) = *(_WORD *)(a1 + 105);
    HIWORD(SystemTimeAsFileTime.dwLowDateTime) = *(unsigned __int8 *)(a1 + 107);
    SystemTimeAsFileTime.dwHighDateTime = *(_DWORD *)(a1 + 128);
    v20 = (__int64)*(&xmmword_180385A10 + 1);
    v21 = *(_QWORD *)(a1 + 120);
    v22 = &v36;
    if ( v37.m128i_i64[1] >= 8uLL )
      v22 = (__int128 *)v36;
    v29.m128i_i64[0] = (__int64)v22;
    v29.m128i_i64[1] = v37.m128i_i64[0];
    v28 = v29;
    v23 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
    v24 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
            v20,
            0,
            v23,
            (__int64)a4 + 12,
            v18,
            (__int128 *)v28.m128i_i8,
            v21,
            (__int64)&SystemTimeAsFileTime);
    v25 = v24;
    if ( v24 >= 0 )
    {
      memset_0(v34, 0, sizeof(v34));
      memset_0(v35, 0, sizeof(v35));
      v40[0] = off_1802D8AF0;
      v40[1] = a3;
      v41 = v40;
      v29.m128i_i64[0] = (__int64)L"*";
      v29.m128i_i64[1] = 1LL;
      v28.m128i_i64[0] = (__int64)L"*";
      v28.m128i_i64[1] = 1LL;
      v33 = *a2;
      Microsoft::Diagnostics::Utils::FileSystem::DoForEachFileAndDirectoryRecursivelyInPattern(
        (__int128 *)v33.m128i_i8,
        (__int128 *)v28.m128i_i8,
        (__int128 *)v29.m128i_i8,
        (__int64)v40,
        (__int64)v35,
        (__int64)v34);
      if ( v41 )
      {
        v26 = v40;
        LOBYTE(v26) = v41 != v40;
        (*(void (__fastcall **)(_QWORD *, _QWORD *))(*v41 + 32LL))(v41, v26);
      }
      Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)*(&xmmword_180385A10 + 1), 0);
      std::wstring::_Tidy_deallocate((char **)&v36);
      v31 = 0;
      Microsoft::Diagnostics::WideStringStream::operator<<(
        (unsigned __int64 *)(a3 + 152),
        L"Snapped alternative trace\r\n");
      std::wstring::_Tidy_deallocate((char **)&Src);
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7A,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)(unsigned int)v24);
      std::wstring::_Tidy_deallocate((char **)&v36);
      v31 = 0;
      lambda_fecd60d827f273ba21603a512be1af97_::operator()(v30);
      std::wstring::_Tidy_deallocate((char **)&Src);
      return v25;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x8A,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
      (const char *)0x87C5100DLL);
    v31 = 0;
    lambda_fecd60d827f273ba21603a512be1af97_::operator()(v30);
    std::wstring::_Tidy_deallocate((char **)&Src);
    return 2277838861LL;
  }
}
