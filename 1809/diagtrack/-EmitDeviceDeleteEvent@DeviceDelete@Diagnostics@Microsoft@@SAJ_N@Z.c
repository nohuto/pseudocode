/*
 * XREFs of ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJ_N@Z @ 0x180019D2C
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x180019F30 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180019C0C (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180019CA4 (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 */

__int64 __fastcall Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent()
{
  GUID v0; // xmm0
  unsigned int v1; // r9d
  const CHAR *v2; // rax
  LPCGUID v3; // r8
  LPCGUID v4; // r9
  const CHAR *v5; // rax
  LPCGUID v6; // r8
  LPCGUID v7; // r9
  char v9; // [rsp+30h] [rbp-D0h] BYREF
  GUID ProviderId; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v11[144]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v12[144]; // [rsp+E0h] [rbp-20h] BYREF
  _BYTE pData[32]; // [rsp+170h] [rbp+70h] BYREF
  _BYTE v14[16]; // [rsp+190h] [rbp+90h] BYREF
  char *v15; // [rsp+1A0h] [rbp+A0h]
  int v16; // [rsp+1A8h] [rbp+A8h]
  int v17; // [rsp+1ACh] [rbp+ACh]

  v9 = 0;
  AcquireSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  v0 = (GUID)*((_OWORD *)off_18033E068 - 1);
  xmmword_18033E088 = 0LL;
  ProviderId = v0;
  if ( !EventRegister(
          &ProviderId,
          (PENABLECALLBACK)TlgEnableCallback,
          &`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
          &qword_18033E080) )
    EventSetInformation(qword_18033E080, 2LL, off_18033E068, *(unsigned __int16 *)off_18033E068);
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v11);
  if ( `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider > 5u )
  {
    if ( TlgKeywordOn(
           (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000uLL) )
    {
      v2 = (const CHAR *)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v12, (struct TraceLoggingCorrelationVector *)v11);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, v2);
      v17 = 0;
      v15 = &v9;
      v16 = 1;
      TlgWrite(
        (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        &unk_1802AEB63,
        v3,
        v4,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
      v1 = `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider;
    }
    if ( v1 > 5
      && TlgKeywordOn(
           (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000uLL) )
    {
      v5 = (const CHAR *)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v12, (struct TraceLoggingCorrelationVector *)v11);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v14, v5);
      v17 = 0;
      v15 = &v9;
      v16 = 1;
      TlgWrite(
        (TraceLoggingHProvider)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        &unk_1802AEBA0,
        v6,
        v7,
        4u,
        (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  EventUnregister(qword_18033E080);
  qword_18033E080 = 0LL;
  `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider = 0;
  ReleaseSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  return 0LL;
}
