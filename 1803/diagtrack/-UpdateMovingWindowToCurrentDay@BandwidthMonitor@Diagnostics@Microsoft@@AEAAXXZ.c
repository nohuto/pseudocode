/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006A274
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800694B4 (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180069B00 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     _lambda_7754e10cb9eabc1438f1024448bcf153_::operator() @ 0x1800693B4 (_lambda_7754e10cb9eabc1438f1024448bcf153_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  const GUID *v2; // r9
  unsigned __int64 v3; // rdx
  unsigned __int64 v4; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-21h] BYREF
  char v6; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  char *v8; // [rsp+70h] [rbp+17h]
  int v9; // [rsp+78h] [rbp+1Fh]
  int v10; // [rsp+7Ch] [rbp+23h]
  char *v11; // [rsp+80h] [rbp+27h]
  int v12; // [rsp+88h] [rbp+2Fh]
  int v13; // [rsp+8Ch] [rbp+33h]
  unsigned __int64 *v14; // [rsp+90h] [rbp+37h]
  int v15; // [rsp+98h] [rbp+3Fh]
  int v16; // [rsp+9Ch] [rbp+43h]

  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v3 = (unsigned __int64)SystemTimeAsFileTime[0];
  v4 = (unsigned __int64)SystemTimeAsFileTime[0];
  if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v10 = 0;
    v13 = 0;
    v16 = 0;
    v8 = (char *)this + 320;
    v11 = (char *)this + 328;
    v14 = &v4;
    v9 = 8;
    v12 = 4;
    v15 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B712, (LPCGUID)0x1000, v2, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = v4;
  }
  if ( *((_QWORD *)this + 40) + 864000000000LL <= v3 )
  {
    do
    {
      *((_QWORD *)this + 40) += 864000000000LL;
      v3 = (unsigned int)(*((_DWORD *)this + 82) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3);
      *((_DWORD *)this + 82) = v3;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v3) = 0LL;
    }
    while ( *((_QWORD *)this + 40) + 864000000000LL <= v4 );
  }
  SystemTimeAsFileTime[0] = (_FILETIME)this;
  SystemTimeAsFileTime[1] = (_FILETIME)&v4;
  v6 = 0;
  lambda_7754e10cb9eabc1438f1024448bcf153_::operator()((LPCGUID)SystemTimeAsFileTime, v3, 864000000000LL, v2);
}
