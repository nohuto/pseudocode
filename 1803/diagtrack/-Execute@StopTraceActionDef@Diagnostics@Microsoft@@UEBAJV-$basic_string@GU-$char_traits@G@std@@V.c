/*
 * XREFs of ?Execute@StopTraceActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x180018000
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x180003DB0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z @ 0x1800C1C7C (-StopSlotTrace@TraceManager@Diagnostics@Microsoft@@QEAAJVTraceSlotType@23@AEBU_GUID@@1AEB_K@Z.c)
 *     ?GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA?AU_GUID@@XZ @ 0x18013C220 (-GetOwnerScenarioId@TraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA-AU_GUID@@XZ.c)
 */

// Hidden C++ exception states: #wind=1 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::StopTraceActionDef::Execute(
        __int64 a1,
        void *a2,
        __int64 a3,
        __int64 a4,
        Microsoft::Diagnostics::WideStringStream *a5)
{
  struct _GUID *OwnerScenarioId; // rax
  __int64 v10; // rdx
  int v11; // eax
  int v12; // ebx
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v14; // rax
  Microsoft::Diagnostics::WideStringStream *v15; // rax
  __int64 v16; // [rsp+30h] [rbp-68h] BYREF
  char *v17; // [rsp+38h] [rbp-60h]
  __int64 v18; // [rsp+48h] [rbp-50h]
  void *v19; // [rsp+50h] [rbp-48h]
  struct _GUID v20; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v18 = -2LL;
  v19 = a2;
  if ( a4 )
  {
    v16 = *((_QWORD *)*(&xmmword_1802D6838 + 1) + 2);
    v17 = (char *)*(&xmmword_1802D6838 + 1) + 192;
    OwnerScenarioId = Microsoft::Diagnostics::TraceSlotSafeWrapper::GetOwnerScenarioId(
                        (Microsoft::Diagnostics::TraceSlotSafeWrapper *)&v16,
                        &v20);
    if ( *(_QWORD *)(a1 + 120) != *(_QWORD *)&OwnerScenarioId->Data1
      || *(_QWORD *)(a1 + 128) != *(_QWORD *)OwnerScenarioId->Data4 )
    {
      goto LABEL_11;
    }
    LOBYTE(v10) = 0;
    v11 = Microsoft::Diagnostics::TraceManager::StopSlotTrace(*(&xmmword_1802D6838 + 1), v10, a1 + 16, a4 + 4, a1 + 136);
    v12 = v11;
    if ( a5 )
    {
      if ( v11 < 0 )
      {
        LOBYTE(v16) = 1;
        *(_DWORD *)((char *)&v16 + 2) = 0x10000;
        HIWORD(v16) = 32;
        v17 = 0LL;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     a5,
                     L"Failed to stop alternative trace. Error: 0x",
                     0x2BuLL);
        v14 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                            appended,
                                                            &v16);
        v15 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(v14);
        Microsoft::Diagnostics::WideStringStream::AppendString(v15, L"\r\n", 2uLL);
      }
      else
      {
        Microsoft::Diagnostics::WideStringStream::AppendString(a5, L"Stopped alternative trace.\r\n", 0x1CuLL);
      }
    }
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
        (const char *)(unsigned int)v12);
      std::wstring::~wstring((unsigned __int64 *)a2);
      return (unsigned int)v12;
    }
    else
    {
LABEL_11:
      std::wstring::~wstring((unsigned __int64 *)a2);
      return 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x56,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\stoptraceaction.cpp",
      (const char *)0x80070057LL);
    std::wstring::~wstring((unsigned __int64 *)a2);
    return 2147942487LL;
  }
}
