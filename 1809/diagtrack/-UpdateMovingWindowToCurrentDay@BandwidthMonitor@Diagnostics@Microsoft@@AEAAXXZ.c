/*
 * XREFs of ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180080950
 * Callers:
 *     ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18007F99C (-BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180080124 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     _lambda_0f3a29ef0a0512146242842852a5d2ea_::operator() @ 0x18007F738 (_lambda_0f3a29ef0a0512146242842852a5d2ea_--operator().c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  const GUID **v2; // rbx
  const GUID *v3; // r9
  const GUID *v4; // r8
  const GUID *v5; // r8
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // [rsp+30h] [rbp-29h] BYREF
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+38h] [rbp-21h] BYREF
  char v9; // [rsp+48h] [rbp-11h]
  _BYTE pData[32]; // [rsp+50h] [rbp-9h] BYREF
  char *v11; // [rsp+70h] [rbp+17h]
  int v12; // [rsp+78h] [rbp+1Fh]
  int v13; // [rsp+7Ch] [rbp+23h]
  unsigned __int64 *v14; // [rsp+80h] [rbp+27h]
  int v15; // [rsp+88h] [rbp+2Fh]
  int v16; // [rsp+8Ch] [rbp+33h]
  unsigned __int64 *v17; // [rsp+90h] [rbp+37h]
  int v18; // [rsp+98h] [rbp+3Fh]
  int v19; // [rsp+9Ch] [rbp+43h]

  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v2 = (const GUID **)((char *)this + 320);
  v3 = (const GUID *)SystemTimeAsFileTime[0];
  v7 = (unsigned __int64)SystemTimeAsFileTime[0];
  if ( *((_QWORD *)this + 40) > *(_QWORD *)SystemTimeAsFileTime )
  {
    if ( hProvider > 3u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
    {
      v13 = 0;
      v16 = 0;
      v14 = &v7;
      v11 = (char *)this + 320;
      v12 = 8;
      v15 = 8;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC0CB, v4, v3, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
      v3 = (const GUID *)v7;
    }
    *v2 = v3;
  }
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v13 = 0;
    v16 = 0;
    v19 = 0;
    v14 = (unsigned __int64 *)((char *)this + 328);
    v17 = &v7;
    v11 = (char *)this + 320;
    v12 = 8;
    v15 = 4;
    v18 = 8;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AC115, v5, v3, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    v3 = (const GUID *)v7;
  }
  if ( &(*v2)[54000000000LL] <= v3 )
  {
    do
    {
      *v2 += 54000000000LL;
      v6 = (unsigned int)(*((_DWORD *)this + 82) + 1)
         % (unsigned __int64)((__int64)(*((_QWORD *)this + 7) - *((_QWORD *)this + 6)) >> 3);
      *((_DWORD *)this + 82) = v6;
      *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * (unsigned int)v6) = 0LL;
    }
    while ( (unsigned __int64)&(*v2)[54000000000LL] <= v7 );
  }
  SystemTimeAsFileTime[0] = (_FILETIME)this;
  SystemTimeAsFileTime[1] = (_FILETIME)&v7;
  v9 = 0;
  lambda_0f3a29ef0a0512146242842852a5d2ea_::operator()();
}
