/*
 * XREFs of ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180019F24
 * Callers:
 *     ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ @ 0x180019FAC (-EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ.c)
 * Callees:
 *     ?ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z @ 0x18001AB68 (-ToStringImpl@TraceLoggingCorrelationVector@@AEAA_N_KPEAD@Z.c)
 */

_TlgCVGetter *__fastcall _TlgCVGetter::_TlgCVGetter(_TlgCVGetter *this, struct TraceLoggingCorrelationVector *a2)
{
  if ( a2 )
    TraceLoggingCorrelationVector::ToStringImpl(
      a2,
      _InterlockedExchangeAdd64((volatile signed __int64 *)a2 + 17, 0LL),
      (char *)this);
  else
    *(_BYTE *)this = 0;
  return this;
}
