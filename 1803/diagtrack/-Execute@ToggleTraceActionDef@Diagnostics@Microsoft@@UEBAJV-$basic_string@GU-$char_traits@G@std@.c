/*
 * XREFs of ?Execute@ToggleTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180018210
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x1800A84C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A8710 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_KAEBUSnapTraceMetadata@23@@Z @ 0x1800C0B80 (-SnapSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KQEBG_.c)
 *     ?StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBUStartTraceMetadata@23@@Z @ 0x1800C1808 (-StartSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_KAEBU.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800C1C7C (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z @ 0x180108FB0 (-GenerateTraceSnapEvent@IActionDef@Diagnostics@Microsoft@@KAJAEBVScenarioInst@23@@Z.c)
 *     ?OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z @ 0x18013AA64 (-OnTraceSnapped@TraceManager@Diagnostics@Microsoft@@QEAAXVTraceSlotType@23@@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 *     ?IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z @ 0x18013C75C (-IsSlotOwned@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NAEB_K@Z.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::ToggleTraceActionDef::Execute(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const struct Microsoft::Diagnostics::ScenarioInst *a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  __int64 v9; // rdx
  int TraceSnapEvent; // eax
  unsigned __int64 *v11; // rcx
  char *v12; // r13
  int v13; // eax
  __int64 v14; // rdx
  unsigned int v15; // r15d
  struct _GUID *OwnerScenarioId; // rax
  __int64 v17; // rdx
  int v18; // eax
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v20; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  int started; // eax
  unsigned int v23; // esi
  __int64 v24; // [rsp+40h] [rbp-A8h] BYREF
  char *v25; // [rsp+48h] [rbp-A0h]
  __int16 v26; // [rsp+50h] [rbp-98h] BYREF
  char v27; // [rsp+52h] [rbp-96h]
  int v28; // [rsp+54h] [rbp-94h]
  __int64 v29; // [rsp+58h] [rbp-90h]
  void *v30; // [rsp+60h] [rbp-88h]
  unsigned __int64 v31[4]; // [rsp+68h] [rbp-80h] BYREF
  struct _GUID v32; // [rsp+88h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v29 = -2LL;
  v30 = a2;
  if ( a4 )
  {
    v24 = *((_QWORD *)*(&xmmword_1802D6838 + 1) + 2);
    v25 = (char *)*(&xmmword_1802D6838 + 1) + 192;
    if ( a2[2] )
    {
      std::wstring::wstring((__int64)v31, (__int64)a2);
      std::wstring::wstring((char *)&v32, Microsoft::Diagnostics::TraceSlot::k_traceSlotOutputNames);
      Microsoft::Diagnostics::Utils::String::AppendPath(v31, &v32);
      std::wstring::~wstring((unsigned __int64 *)&v32.Data1);
      if ( Microsoft::Diagnostics::TraceSlotSafeWrapper::IsSlotOwned(
             (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v24,
             (const unsigned __int64 *)(a1 + 120)) )
      {
        TraceSnapEvent = Microsoft::Diagnostics::IActionDef::GenerateTraceSnapEvent(a4);
        if ( TraceSnapEvent < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            62LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)TraceSnapEvent);
        v28 = 0;
        v26 = *(_WORD *)(a1 + 153);
        v27 = *(_BYTE *)(a1 + 155);
        Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v31, 1);
        v11 = v31;
        if ( v31[3] >= 8 )
          v11 = (unsigned __int64 *)v31[0];
        v12 = (char *)a4 + 4;
        v13 = Microsoft::Diagnostics::TraceManager::SnapSlotTrace(
                *(&xmmword_1802D6838 + 1),
                0LL,
                a1 + 16,
                (char *)a4 + 4,
                a1 + 120,
                v11,
                *(_QWORD *)(a1 + 160),
                &v26,
                v24);
        v15 = v13;
        if ( v13 >= 0 )
        {
          if ( a5 )
            Microsoft::Diagnostics::WideStringStream::operator<<(a5);
          LOBYTE(v14) = 0;
          Microsoft::Diagnostics::TraceManager::OnTraceSnapped(*(&xmmword_1802D6838 + 1), v14);
          OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                              (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v24,
                              &v32);
          if ( *(_QWORD *)(a1 + 128) == *(_QWORD *)&OwnerScenarioId->Data1
            && *(_QWORD *)(a1 + 136) == *(_QWORD *)OwnerScenarioId->Data4 )
          {
            LOBYTE(v17) = 0;
            v18 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(
                    *(&xmmword_1802D6838 + 1),
                    v17,
                    a1 + 16,
                    v12,
                    a1 + 120);
            if ( v18 >= 0 )
            {
              if ( a5 )
                Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Stopped alternative trace.\r\n", 0x1CuLL);
            }
            else
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                97LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
                (const char *)(unsigned int)v18);
              if ( a5 )
              {
                LOBYTE(v24) = 1;
                *(_DWORD *)((char *)&v24 + 2) = 0x10000;
                HIWORD(v24) = 32;
                v25 = 0LL;
                appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                             a5,
                             L"Failed to stop alternative trace. Error: 0x",
                             0x2BuLL);
                v20 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                                    appended,
                                                                    &v24);
                v21 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v20);
                Microsoft::Diagnostics::WideStringStream::AppendString(v21, L"\r\n", 2uLL);
              }
            }
          }
          std::wstring::~wstring(v31);
          std::wstring::~wstring(a2);
          return 0LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x4E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(a2);
          return v15;
        }
      }
      else
      {
        LOBYTE(v24) = 0;
        v25 = 0LL;
        LOBYTE(v9) = 0;
        started = Microsoft::Diagnostics::TraceManager::StartSlotTrace(
                    *(&xmmword_1802D6838 + 1),
                    v9,
                    a1 + 16,
                    (char *)a4 + 4,
                    a1 + 120,
                    &v24);
        v23 = started;
        if ( started >= 0 )
        {
          if ( a5 )
            Microsoft::Diagnostics::WideStringStream::operator<<(a5);
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x85,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)0x87C51001LL);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(a2);
          return 2277838849LL;
        }
        else
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7A,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
            (const char *)(unsigned int)started);
          std::wstring::~wstring(v31);
          std::wstring::~wstring(a2);
          return v23;
        }
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
        (const char *)0x8007010BLL);
      std::wstring::~wstring(a2);
      return 2147942667LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\toggletraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring(a2);
    return 2147942487LL;
  }
}
