/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x18023288C
 * Callers:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180232DAC (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memset_0 @ 0x18015E5B8 (memset_0.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180232854 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(Microsoft::Diagnostics::EtwSession *this)
{
  __int64 result; // rax
  struct _EVENT_TRACE_PROPERTIES v3; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&v3, 0, sizeof(v3));
  v3.Wnode.BufferSize = 120;
  v3.Wnode.Flags = 0x20000;
  result = Microsoft::Diagnostics::EtwSession::DoControlTrace(this, &v3, 1u);
  if ( v3.Wnode.HistoricalContext != *((_QWORD *)this + 4) )
    return 4201LL;
  return result;
}
