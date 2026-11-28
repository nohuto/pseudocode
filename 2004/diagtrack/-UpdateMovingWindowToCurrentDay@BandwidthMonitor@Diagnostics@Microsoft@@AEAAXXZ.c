/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017CD50
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18017C78C (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18017CA08 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180005870 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _lambda_5821040c50647d919255d7fa1fc090d9_::operator() @ 0x18017C6CC (_lambda_5821040c50647d919255d7fa1fc090d9_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  unsigned __int64 v2; // r8
  __int64 v3; // rcx
  __int64 v4; // r9
  unsigned __int64 v5; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+80h] [rbp+18h] BYREF
  _FILETIME v7; // [rsp+88h] [rbp+20h]
  unsigned __int64 v8; // [rsp+90h] [rbp+28h] BYREF
  __int64 v9; // [rsp+98h] [rbp+30h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v2 = (unsigned __int64)SystemTimeAsFileTime;
  v7 = SystemTimeAsFileTime;
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4096LL) )
  {
    SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)this + 82);
    v9 = *((_QWORD *)this + 40);
    v8 = v2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      v3,
      byte_180320DE6,
      v2,
      v4,
      (__int64)&v9,
      (__int64)&SystemTimeAsFileTime,
      (__int64)&v8);
    v2 = (unsigned __int64)v7;
  }
  if ( *((_QWORD *)this + 40) + 864000000000LL <= v2 )
  {
    do
    {
      *((_QWORD *)this + 40) += 864000000000LL;
      v5 = (unsigned int)(*((_DWORD *)this + 82) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3);
      *((_DWORD *)this + 82) = v5;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v5) = 0LL;
    }
    while ( *((_QWORD *)this + 40) + 864000000000LL <= *(unsigned __int64 *)&v7 );
  }
  lambda_5821040c50647d919255d7fa1fc090d9_::operator()();
}
