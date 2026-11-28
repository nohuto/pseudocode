/*
 * XREFs of ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@AEAAKK@Z @ 0x180177990
 * Callers:
 *     ?Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1801795B4 (-Stop@EtwSession@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memset_0 @ 0x18000C15C (memset_0.c)
 *     ?DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z @ 0x180177A18 (-DoControlTrace@EtwSession@Diagnostics@Microsoft@@CAK_KPEBGAEAU_EVENT_TRACE_PROPERTIES@@K@Z.c)
 */

unsigned int __fastcall Microsoft::Diagnostics::EtwSession::DoControlTrace(Microsoft::Diagnostics::EtwSession *this)
{
  unsigned __int64 v2; // rcx
  bool v3; // cf
  const unsigned __int16 *v4; // rdx
  unsigned int result; // eax
  struct _EVENT_TRACE_PROPERTIES v6; // [rsp+20h] [rbp-98h] BYREF

  memset_0(&v6, 0, sizeof(v6));
  v3 = *((_QWORD *)this + 3) < 8uLL;
  v4 = (const unsigned __int16 *)this;
  v6.Wnode.BufferSize = 120;
  v6.Wnode.Flags = 0x20000;
  if ( !v3 )
    v4 = *(const unsigned __int16 **)this;
  result = Microsoft::Diagnostics::EtwSession::DoControlTrace(v2, v4, &v6, 1u);
  if ( v6.Wnode.HistoricalContext != *((_QWORD *)this + 4) )
    return 4201;
  return result;
}
