/*
 * XREFs of ?EmitDeviceDeleteEvent@DeviceDelete@Diagnostics@Microsoft@@SAJXZ @ 0x18019F24C
 * Callers:
 *     ?LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z @ 0x18019F5B4 (-LogStateInfo@AuthorizationInfo@Diagnostics@Microsoft@@QEBAXV123@_N@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@D@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@@Z @ 0x180002FE4 (--$Write@U-$_tlgWrapSz@D@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180003E14 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x18019F170 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ??0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z @ 0x18019F20C (--0_TlgCVGetter@@QEAA@PEAVTraceLoggingCorrelationVector@@@Z.c)
 */

__int64 Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent(void)
{
  unsigned int v0; // r8d
  __int64 v1; // r8
  __int64 v2; // r9
  __int64 v3; // r8
  __int64 v4; // r9
  REGHANDLE v5; // rcx
  __int64 v7[2]; // [rsp+30h] [rbp-148h] BYREF
  _BYTE v8[144]; // [rsp+40h] [rbp-138h] BYREF
  _BYTE v9[144]; // [rsp+D0h] [rbp-A8h] BYREF

  AcquireSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  TraceLoggingRegisterEx_EventRegister_EventSetInformation(
    (ULONGLONG *)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
    0LL);
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)v8);
  if ( (unsigned int)`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider > 5 )
  {
    if ( tlgKeywordOn(
           (__int64)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000LL) )
    {
      v7[0] = (__int64)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v9, (struct TraceLoggingCorrelationVector *)v8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (int)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        (int)&unk_180323F77,
        v1,
        v2,
        (const wchar_t **)v7);
      v0 = `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider;
    }
    if ( v0 > 5
      && tlgKeywordOn(
           (__int64)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
           0x800000000000LL) )
    {
      v7[0] = (__int64)_TlgCVGetter::_TlgCVGetter((_TlgCVGetter *)v9, (struct TraceLoggingCorrelationVector *)v8);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>>(
        (int)&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider,
        (int)&unk_180323F4E,
        v3,
        v4,
        (const wchar_t **)v7);
    }
  }
  v5 = qword_18037A180;
  qword_18037A180 = 0LL;
  `Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::g_hDeviceDeleteProvider = 0;
  EventUnregister(v5);
  ReleaseSRWLockExclusive(&`Microsoft::Diagnostics::DeviceDelete::EmitDeviceDeleteEvent'::`2'::mutex);
  return 0LL;
}
