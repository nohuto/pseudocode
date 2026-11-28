/*
 * XREFs of ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180189808
 * Callers:
 *     ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801853E4 (-OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800D0130 (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(
        Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  const char *v5; // r9
  int v6[4]; // [rsp+20h] [rbp-78h]
  __int128 v7; // [rsp+40h] [rbp-58h] BYREF
  char v8; // [rsp+50h] [rbp-48h] BYREF
  __int128 v9; // [rsp+54h] [rbp-44h]
  GUID v10; // [rsp+64h] [rbp-34h]
  __int64 v11; // [rsp+78h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2
    && !*((_BYTE *)this + 673)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180345030 + 1, 0LL, 0LL) )
  {
    try
    {
      v3 = *((_QWORD *)this + 3);
      v8 = *((_BYTE *)this + 336);
      v9 = *(_OWORD *)((char *)this + 8);
      v10 = GUID_NULL;
      v11 = v3;
      *(_QWORD *)v6 = 48LL;
      *(_QWORD *)&v6[2] = &v8;
      v7 = *(_OWORD *)v6;
      v4 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)*(&xmmword_180345030 + 1), 10, &v7);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1466LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5BD,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        v5);
    }
  }
}
