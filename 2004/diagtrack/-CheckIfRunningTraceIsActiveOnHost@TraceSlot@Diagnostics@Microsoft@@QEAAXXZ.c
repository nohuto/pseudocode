/*
 * XREFs of ?CheckIfRunningTraceIsActiveOnHost@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180214A28
 * Callers:
 *     ?OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802127DC (-OnSettingsChange@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801B0F2C (-SendAgentMessage@Agent@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4byte@gsl@.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::CheckIfRunningTraceIsActiveOnHost(
        Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int v4; // eax
  const char *v5; // r9
  int v6[6]; // [rsp+20h] [rbp-58h] BYREF
  char v7; // [rsp+38h] [rbp-40h] BYREF
  __int128 v8; // [rsp+3Ch] [rbp-3Ch]
  GUID v9; // [rsp+4Ch] [rbp-2Ch]
  __int64 v10; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v2 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v2 )
    v2 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v2
    && !*((_BYTE *)this + 849)
    && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180382A50 + 1, 0LL, 0LL) )
  {
    try
    {
      v3 = *((_QWORD *)this + 3);
      v7 = *((_BYTE *)this + 336);
      v8 = *(_OWORD *)((char *)this + 8);
      v9 = GUID_NULL;
      v10 = v3;
      *(_QWORD *)v6 = 48LL;
      *(_QWORD *)&v6[2] = &v7;
      v4 = Microsoft::Diagnostics::Agent::SendAgentMessage((__int64)*(&xmmword_180382A50 + 1), 10, (__int128 *)v6);
      if ( v4 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x5F7,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
          (const char *)(unsigned int)v4);
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x5FA,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
        v5);
    }
  }
}
