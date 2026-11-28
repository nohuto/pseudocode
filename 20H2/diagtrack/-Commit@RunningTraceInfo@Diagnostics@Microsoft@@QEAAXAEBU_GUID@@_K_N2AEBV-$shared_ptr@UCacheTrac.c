/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF4FC
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1800E71F4 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DF63C (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        __int64 a1,
        __int128 *a2,
        __int64 a3,
        char a4,
        char a5,
        __int64 a6)
{
  __int128 v6; // xmm0
  _FILETIME v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // rax
  int v12; // eax
  NTSTATUS v13; // eax
  signed int v14; // eax
  signed int v15; // ecx
  _FILETIME v16; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-58h] BYREF
  _FILETIME SystemInformation; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = *a2;
  *(_QWORD *)(a1 + 16) = a3;
  *(_OWORD *)a1 = v6;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = SystemTimeAsFileTime;
  if ( !a4 )
  {
    *(_FILETIME *)(a1 + 24) = SystemTimeAsFileTime;
    v10 = *(_QWORD *)(*(_QWORD *)a6 + 8LL);
    v11 = v10 + *(_QWORD *)&v9;
    if ( !v10 )
      v11 = 0LL;
    *(_QWORD *)(a1 + 40) = v11;
    *(_BYTE *)(a1 + 52) = v10 != 0;
    *(_DWORD *)(a1 + 48) = *(_DWORD *)(*(_QWORD *)a6 + 32LL);
  }
  if ( a5 )
  {
    v13 = NtQuerySystemInformation(SystemTimeOfDayInformation, &SystemInformation, 0x30u, 0LL);
    v14 = RtlNtStatusToDosError(v13);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    v16 = SystemInformation;
    if ( v15 < 0 )
      v16 = v9;
    *(_FILETIME *)(a1 + 32) = v16;
  }
  else
  {
    *(_FILETIME *)(a1 + 32) = v9;
  }
  *(_BYTE *)(a1 + 53) = 0;
  v12 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry((Microsoft::Diagnostics::RunningTraceInfo *)a1);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x7D,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v12);
}
