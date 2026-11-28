/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBUWprDecodedTraceProfile@23@AEAK@Z @ 0x18013EDB0
 * Callers:
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x18013E6F0 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@AEAK1@Z @ 0x1801400C8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAK@Z @ 0x1801427E4 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJAEBV-$basic_string@DU-$char_traits@D.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct Microsoft::Diagnostics::WprDecodedTraceProfile *a2,
        unsigned int *a3)
{
  int TraceBufferSizeBytes; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( !*((_BYTE *)this + 555) )
  {
    *a3 = 0;
    return 0LL;
  }
  TraceBufferSizeBytes = Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes((char *)this + 336, *(_QWORD *)a2, a3);
  v5 = TraceBufferSizeBytes;
  if ( TraceBufferSizeBytes >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
    (const char *)(unsigned int)TraceBufferSizeBytes);
  return v5;
}
