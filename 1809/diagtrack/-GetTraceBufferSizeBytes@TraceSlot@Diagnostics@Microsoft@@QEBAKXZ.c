/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x18018A214
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180187074 (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v1; // rax

  if ( !*((_BYTE *)this + 675) )
    return 0LL;
  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v1 )
    return *((unsigned int *)this + 14);
  else
    return 0LL;
}
