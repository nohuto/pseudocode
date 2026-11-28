/*
 * XREFs of ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ @ 0x180019FAC
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18001A2A0 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180019E8C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180019F24 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 *     _TlgCreateSz @ 0x180046B50 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 */

__int64 Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent(void)
{
  GUID v0; // xmm0
  unsigned int v1; // r9d
  const CHAR *v2; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  const CHAR *v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  GUID ProviderId; // [rsp+30h] [rbp-178h] BYREF
  _BYTE v10[144]; // [rsp+40h] [rbp-168h] BYREF
  _BYTE v11[144]; // [rsp+D0h] [rbp-D8h] BYREF
  _BYTE pData[32]; // [rsp+160h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+180h] [rbp-28h] BYREF

  AcquireSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  v0 = (GUID)*((_OWORD *)off_18037F068 - 1);
  xmmword_18037F088 = 0LL;
  ProviderId = v0;
  if ( !EventRegister(
          &ProviderId,
          (PENABLECALLBACK)TlgEnableCallback,
          &`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
          &qword_18037F080) )
    EventSetInformation(qword_18037F080, 2LL, off_18037F068, *(unsigned __int16 *)off_18037F068);
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v10);
  if ( `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider > 5u )
  {
    if ( TlgKeywordOn(
           (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000uLL) )
    {
      v2 = (const CHAR *)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v11, (struct TraceLoggingCorrelationVector *)v10);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v2);
      TlgWrite(
        (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        &unk_1802DCD9A,
        v3,
        v4,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v1 = `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider;
    }
    if ( v1 > 5
      && TlgKeywordOn(
           (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000uLL) )
    {
      v5 = (const CHAR *)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v11, (struct TraceLoggingCorrelationVector *)v10);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v13, v5);
      TlgWrite(
        (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        &unk_1802DCD71,
        v6,
        v7,
        3u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  EventUnregister(qword_18037F080);
  qword_18037F080 = 0LL;
  `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider = 0;
  ReleaseSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  return 0LL;
}
