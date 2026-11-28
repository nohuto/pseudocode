/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAJAEBVITraceProfileDef@23@AEAK@Z @ 0x180190DC8
 * Callers:
 *     ?DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ @ 0x180190570 (-DoCaptureState@TraceSlot@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@1@Z @ 0x1801926F8 (-StartTracingHelper@TraceSlot@Diagnostics@Microsoft@@IEAAJAEBU_GUID@@_NAEAV-$shared_ptr@UCacheTr.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV?$basic_string_view@DU?$char_traits@D@std@@@std@@AEAK@Z @ 0x180199E60 (-GetTraceBufferSizeBytes@Tracer@Diagnostics@Microsoft@@QEBAJV-$basic_string_view@DU-$char_traits.c)
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(
        Microsoft::Diagnostics::TraceSlot *this,
        const struct Microsoft::Diagnostics::ITraceProfileDef *a2,
        unsigned int *a3)
{
  char *v4; // rcx
  _QWORD *v5; // rax
  int TraceBufferSizeBytes; // eax
  unsigned int v7; // ebx
  int v8[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !*((_BYTE *)this + 851) )
  {
    *a3 = 0;
    return 0LL;
  }
  v4 = (char *)this + 344;
  v5 = (_QWORD *)((char *)a2 + 32);
  if ( *((_QWORD *)a2 + 7) >= 0x10uLL )
    v5 = (_QWORD *)*v5;
  *(_QWORD *)v8 = v5;
  *(_QWORD *)&v8[2] = *((_QWORD *)a2 + 6);
  TraceBufferSizeBytes = Microsoft::Diagnostics::Tracer::GetTraceBufferSizeBytes(v4, v8, a3);
  v7 = TraceBufferSizeBytes;
  if ( TraceBufferSizeBytes >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3E9,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslot.cpp",
    (const char *)(unsigned int)TraceBufferSizeBytes);
  return v7;
}
