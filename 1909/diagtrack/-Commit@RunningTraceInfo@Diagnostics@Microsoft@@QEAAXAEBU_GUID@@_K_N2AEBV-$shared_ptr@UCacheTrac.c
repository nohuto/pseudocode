/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801A9848
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x180192328 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801AB288 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        Microsoft::Diagnostics::RunningTraceInfo *this,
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
  NTSTATUS v12; // eax
  signed int v13; // eax
  signed int v14; // ecx
  _FILETIME v15; // rax
  int v16; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-58h] BYREF
  _FILETIME SystemInformation; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = *a2;
  *((_QWORD *)this + 2) = a3;
  *(_OWORD *)this = v6;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v9 = SystemTimeAsFileTime;
  if ( !a4 )
  {
    *((_FILETIME *)this + 3) = SystemTimeAsFileTime;
    v10 = *(_QWORD *)(*(_QWORD *)a6 + 8LL);
    v11 = v10 + *(_QWORD *)&v9;
    if ( !v10 )
      v11 = 0LL;
    *((_QWORD *)this + 5) = v11;
    *((_BYTE *)this + 52) = v10 != 0;
    *((_DWORD *)this + 12) = *(_DWORD *)(*(_QWORD *)a6 + 32LL);
  }
  if ( a5 )
  {
    v12 = NtQuerySystemInformation(SystemTimeOfDayInformation, &SystemInformation, 0x30u, 0LL);
    v13 = RtlNtStatusToDosError(v12);
    v14 = v13;
    if ( v13 > 0 )
      v14 = (unsigned __int16)v13 | 0x80070000;
    v15 = SystemInformation;
    if ( v14 < 0 )
      v15 = v9;
    *((_FILETIME *)this + 4) = v15;
  }
  else
  {
    *((_FILETIME *)this + 4) = v9;
  }
  *((_BYTE *)this + 53) = 0;
  v16 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(this);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      125LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v16);
}
