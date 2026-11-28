/*
 * XREFs of ?Execute@SnapTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180245050
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E7E04 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123E7C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1801856E4 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180187F18 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 *     _lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator() @ 0x180244DFC (_lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_--operator().c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::SnapTraceActionDef::Execute(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4,
        void *a5)
{
  __int64 v8; // r8
  const char *v9; // r9
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rax
  _QWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // rbx
  __int64 v17; // r8
  const char *v18; // r9
  _QWORD *appended; // rax
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  int TraceSnapEvent; // eax
  __int128 *v23; // rax
  __int64 v24; // rax
  int v25; // eax
  unsigned int v26; // ebx
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-E8h] BYREF
  __int128 v28; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v29; // [rsp+60h] [rbp-C8h] BYREF
  char v30; // [rsp+70h] [rbp-B8h]
  struct _Mtx_internal_imp_t *v31[3]; // [rsp+78h] [rbp-B0h] BYREF
  __int128 v32; // [rsp+90h] [rbp-98h] BYREF
  __m128i v33; // [rsp+A0h] [rbp-88h]
  __int128 Src; // [rsp+B0h] [rbp-78h] BYREF
  __m128i si128; // [rsp+C0h] [rbp-68h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]

  v31[2] = (struct _Mtx_internal_imp_t *)-2LL;
  v31[0] = *((struct _Mtx_internal_imp_t **)xmmword_180344FA0 + 2);
  v31[1] = (Microsoft::Diagnostics::TraceManager *)((char *)xmmword_180344FA0 + 272);
  try
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&Src);
    if ( *(_BYTE *)(a1 + 104) )
    {
      GetSystemTimeAsFileTime(SystemTimeAsFileTime);
      v16 = (__int64)SystemTimeAsFileTime[0];
      v28 = *(_OWORD *)&Microsoft::Diagnostics::AlternativeSlot::k_traceProfileLocalStoreDirectory;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v28, v17, v18);
      v20 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"savedtrace_");
      v21 = Microsoft::Diagnostics::WideStringStream::operator<<(v20, v16);
      Microsoft::Diagnostics::WideStringStream::operator<<(v21, (__int64)L".etl");
    }
    else
    {
      if ( !*(_QWORD *)(a2 + 8) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x55,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)0x8007010BLL);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        return 2147942667LL;
      }
      v28 = *(_OWORD *)a2;
      v12 = Microsoft::Diagnostics::WideStringStream::AppendString(&Src, (__int64)&v28, v8, v9);
      v13 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v12, (__int64)L"\\");
      v28 = *(_OWORD *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
      Microsoft::Diagnostics::WideStringStream::AppendString(v13, (__int64)&v28, v14, v15);
    }
    SystemTimeAsFileTime[0] = (_FILETIME)a5;
    SystemTimeAsFileTime[1] = (_FILETIME)v31;
    v29 = *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime;
    v30 = 1;
    if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(v31, (const unsigned __int64 *)(a1 + 112)) )
    {
      TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
      if ( TraceSnapEvent < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          102LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)TraceSnapEvent);
      v32 = Src;
      v33 = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(Src) = 0;
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)&v32, 1);
      LOWORD(SystemTimeAsFileTime[0].dwLowDateTime) = *(_WORD *)(a1 + 105);
      BYTE2(SystemTimeAsFileTime[0].dwLowDateTime) = *(_BYTE *)(a1 + 107);
      v23 = &v32;
      if ( v33.m128i_i64[1] >= 8uLL )
        v23 = (__int128 *)v32;
      *(_QWORD *)&v28 = v23;
      *((_QWORD *)&v28 + 1) = v33.m128i_i64[0];
      v24 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
      v25 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
              (__int64)xmmword_180344FA0,
              0,
              v24,
              (__int64)a4 + 12,
              a1 + 112,
              &v28,
              *(_QWORD *)(a1 + 120),
              (__int64)SystemTimeAsFileTime);
      v26 = v25;
      if ( v25 >= 0 )
      {
        Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)xmmword_180344FA0, 0);
        std::wstring::_Tidy_deallocate((__int64)&v32);
        v30 = 0;
        Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Snapped alternative trace\r\n");
        std::wstring::_Tidy_deallocate((__int64)&Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x77,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate((__int64)&v32);
        v30 = 0;
        lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator()((__int64)&v29);
        std::wstring::_Tidy_deallocate((__int64)&Src);
        result = v26;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
        (const char *)0x87C5100DLL);
      v30 = 0;
      lambda_ffd464d8cd4e4c0df9a59aed8bb01f8a_::operator()((__int64)&v29);
      std::wstring::_Tidy_deallocate((__int64)&Src);
      result = 2277838861LL;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x87,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\snaptraceaction.cpp",
                           v10);
  }
  return result;
}
