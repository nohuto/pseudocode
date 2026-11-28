/*
 * XREFs of ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@AEAVWideStringStream@23@@Z @ 0x180249B60
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800C7694 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_KAEBUSnapTraceMetadata@23@@Z @ 0x1800E7E04 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KV-$ba.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800E8E8C (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800E9334 (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ @ 0x180123E7C (-GenerateTraceSnapEvent@ScenarioInst@Diagnostics@Microsoft@@QEBAJXZ.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x1801856E4 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x1801879B0 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x180187F18 (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        Microsoft::Diagnostics::ScenarioInst *a4,
        void *a5)
{
  __int64 result; // rax
  __m128i v8; // xmm1
  int TraceSnapEvent; // eax
  WCHAR *v10; // rax
  __int64 v11; // rax
  int v12; // eax
  unsigned int v13; // r14d
  const char *v14; // r9
  struct _GUID *OwnerScenarioId; // rax
  __int64 v16; // rcx
  __int64 v17; // rax
  int v18; // eax
  unsigned int v19; // ebx
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  __int64 v23; // rax
  int started; // eax
  unsigned int v25; // ebx
  _BYTE v26[4]; // [rsp+40h] [rbp-A8h] BYREF
  __int16 v27; // [rsp+44h] [rbp-A4h] BYREF
  char v28; // [rsp+46h] [rbp-A2h]
  struct _Mtx_internal_imp_t *v29; // [rsp+50h] [rbp-98h] BYREF
  char *v30; // [rsp+58h] [rbp-90h]
  __int64 v31; // [rsp+60h] [rbp-88h]
  struct _GUID v32; // [rsp+70h] [rbp-78h] BYREF
  WCHAR v33[8]; // [rsp+80h] [rbp-68h] BYREF
  __m128i si128; // [rsp+90h] [rbp-58h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v31 = -2LL;
  v29 = (struct _Mtx_internal_imp_t *)*((_QWORD *)xmmword_180344FA0 + 2);
  v30 = (char *)xmmword_180344FA0 + 272;
  if ( a2->m128i_i64[1] )
  {
    try
    {
      v8 = *a2;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v33[0] = 0;
      std::wstring::assign((char *)v33, (const void *)v8.m128i_i64[0], _mm_srli_si128(v8, 8).m128i_u64[0]);
      v32 = *(struct _GUID *)&Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames;
      Microsoft::Diagnostics::Utils::String::AppendPath(v33, (__m128i *)&v32);
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(&v29, (const unsigned __int64 *)(a1 + 104)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::ScenarioInst::GenerateTraceSnapEvent(a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            50LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        v27 = *(_WORD *)(a1 + 137);
        v28 = *(_BYTE *)(a1 + 139);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v33, 1);
        v10 = v33;
        if ( si128.m128i_i64[1] >= 8uLL )
          v10 = *(WCHAR **)v33;
        *(_QWORD *)&v32.Data1 = v10;
        *(_QWORD *)v32.Data4 = si128.m128i_i64[0];
        v11 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
        v12 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                (__int64)xmmword_180344FA0,
                0,
                v11,
                (__int64)a4 + 12,
                a1 + 104,
                (__int128 *)&v32,
                *(_QWORD *)(a1 + 144),
                (__int64)&v27);
        v13 = v12;
        if ( v12 >= 0 )
        {
          Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Snapped alternative trace\r\n");
          Microsoft::Diagnostics::TraceManager::OnTraceSnapped((__int64)xmmword_180344FA0, 0);
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(&v29, &v32);
          v16 = *(_QWORD *)(a1 + 112) - *(_QWORD *)&OwnerScenarioId->Data1;
          if ( !v16 )
            v16 = *(_QWORD *)(a1 + 120) - *(_QWORD *)OwnerScenarioId->Data4;
          if ( !v16 )
          {
            v17 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
            v18 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                    (__int64)xmmword_180344FA0,
                    0,
                    v17,
                    (__int64)a4 + 12,
                    a1 + 104);
            v19 = v18;
            if ( v18 >= 0 )
            {
              Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Stopped alternative trace.\r\n");
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                82LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v18);
              LOBYTE(v29) = 1;
              *(_DWORD *)((char *)&v29 + 2) = 0x10000;
              HIWORD(v29) = 32;
              v30 = 0LL;
              v32 = (struct _GUID)(unsigned __int64)v29;
              v20 = Microsoft::Diagnostics::WideStringStream::operator<<(
                      a5,
                      (__int64)L"Failed to stop alternative trace. Error: 0x");
              v21 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v20, (__int64)&v32);
              v22 = Microsoft::Diagnostics::WideStringStream::operator<<(v21, v19);
              Microsoft::Diagnostics::WideStringStream::operator<<(v22, (__int64)L"\r\n");
            }
          }
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x42,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v12);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = v13;
        }
      }
      else
      {
        v26[0] = 0;
        v23 = (*(__int64 (__fastcall **)(_QWORD *))(**((_QWORD **)a4 + 7) + 72LL))(*((_QWORD **)a4 + 7));
        started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                    (__int64)xmmword_180344FA0,
                    0,
                    v23,
                    (__int64)a4 + 12,
                    a1 + 104,
                    (__int64)v26);
        v25 = started;
        if ( started >= 0 )
        {
          Microsoft::Diagnostics::WideStringStream::operator<<(a5, (__int64)L"Started alternative trace\r\n");
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x6D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x65,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          std::wstring::_Tidy_deallocate((__int64)v33);
          result = v25;
        }
      }
    }
    catch ( ... )
    {
      return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                             retaddr,
                             (void *)0x72,
                             (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                             v14);
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x8007010BLL);
    return 2147942667LL;
  }
  return result;
}
