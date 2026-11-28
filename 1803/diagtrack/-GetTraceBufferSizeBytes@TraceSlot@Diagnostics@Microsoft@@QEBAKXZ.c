/*
 * XREFs of ?GetTraceBufferSizeBytes@TraceSlot@Diagnostics@Microsoft@@QEBAKXZ @ 0x18013EE00
 * Callers:
 *     ?UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18013B54C (-UnthrottleHighestPriorityTraces@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::TraceSlot::GetTraceBufferSizeBytes(Microsoft::Diagnostics::TraceSlot *this)
{
  __int64 v1; // rax

  if ( !*((_BYTE *)this + 555) )
    return 0LL;
  v1 = *((_QWORD *)this + 1) - *(_QWORD *)&GUID_NULL.Data1;
  if ( !v1 )
    v1 = *((_QWORD *)this + 2) - *(_QWORD *)GUID_NULL.Data4;
  if ( v1 )
    return *((unsigned int *)this + 14);
  else
    return 0LL;
}
