/*
 * XREFs of ?ForceCancelTracing@TraceSlot@Diagnostics@Microsoft@@QEAAXXZ @ 0x180214F74
 * Callers:
 *     ?CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18014E080 (-CancelAllTraces@TraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180033600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800DD834 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall Microsoft::Diagnostics::TraceSlot::ForceCancelTracing(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 (__fastcall *v2)(Microsoft::Diagnostics::TraceSlot *, int *); // rax
  int v3; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  int v5; // [rsp+40h] [rbp+20h] BYREF
  __int16 v6; // [rsp+44h] [rbp+24h]
  char v7; // [rsp+46h] [rbp+26h]

  Microsoft::Diagnostics::RunningTraceInfo::Clear((Microsoft::Diagnostics::TraceSlot *)((char *)this + 8));
  v2 = *(__int64 (__fastcall **)(Microsoft::Diagnostics::TraceSlot *, int *))(*(_QWORD *)this + 184LL);
  v5 = 257;
  v6 = 1;
  v7 = 0;
  v3 = v2(this, &v5);
  if ( v3 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x393,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
      (const char *)(unsigned int)v3);
}
