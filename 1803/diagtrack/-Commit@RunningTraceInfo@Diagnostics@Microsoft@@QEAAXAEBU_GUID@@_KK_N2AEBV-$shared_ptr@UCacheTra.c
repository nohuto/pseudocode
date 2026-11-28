/*
 * XREFs of ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_KK_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x18014FFE4
 * Callers:
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1801511EC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::Commit(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        __int128 *a2,
        __int64 a3,
        int a4,
        char a5,
        char a6,
        __int64 a7)
{
  __int128 v7; // xmm0
  _FILETIME v10; // rdi
  __int64 v11; // rdx
  __int64 v12; // rax
  NTSTATUS v13; // eax
  signed int v14; // eax
  signed int v15; // ecx
  _FILETIME v16; // rax
  int v17; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-58h] BYREF
  _FILETIME SystemInformation; // [rsp+28h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v7 = *a2;
  *((_QWORD *)this + 2) = a3;
  *(_OWORD *)this = v7;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v10 = SystemTimeAsFileTime;
  if ( !a5 )
  {
    *((_FILETIME *)this + 3) = SystemTimeAsFileTime;
    v11 = *(_QWORD *)(*(_QWORD *)a7 + 8LL);
    v12 = v11 + *(_QWORD *)&v10;
    if ( !v11 )
      v12 = 0LL;
    *((_QWORD *)this + 5) = v12;
    *((_BYTE *)this + 52) = v11 != 0;
    *((_DWORD *)this + 12) = a4;
  }
  if ( a6 )
  {
    v13 = NtQuerySystemInformation(SystemTimeOfDayInformation, &SystemInformation, 0x30u, 0LL);
    v14 = RtlNtStatusToDosError(v13);
    v15 = v14;
    if ( v14 > 0 )
      v15 = (unsigned __int16)v14 | 0x80070000;
    v16 = SystemInformation;
    if ( v15 < 0 )
      v16 = v10;
    *((_FILETIME *)this + 4) = v16;
  }
  else
  {
    *((_FILETIME *)this + 4) = v10;
  }
  *((_BYTE *)this + 53) = 0;
  v17 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(this);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      127LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
}
