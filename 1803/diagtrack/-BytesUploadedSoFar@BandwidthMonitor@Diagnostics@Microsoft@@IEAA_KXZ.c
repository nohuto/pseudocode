/*
 * XREFs of ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x1800694B4
 * Callers:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x1800695C8 (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ @ 0x1800698C0 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x18006A274 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v2; // rax
  __int64 v3; // rdx
  const GUID *v4; // r9
  unsigned __int64 v5; // r8
  __int64 v7; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  char *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  __int64 *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  v2 = (_QWORD *)*((_QWORD *)this + 6);
  v3 = 0LL;
  v4 = 0LL;
  v5 = (unsigned __int64)(*((_QWORD *)this + 7) - (_QWORD)v2 + 7LL) >> 3;
  if ( (unsigned __int64)v2 > *((_QWORD *)this + 7) )
    v5 = 0LL;
  if ( v5 )
  {
    do
    {
      v3 += *v2;
      v4 = (const GUID *)((char *)v4 + 1);
      ++v2;
    }
    while ( v4 != (const GUID *)v5 );
  }
  v7 = v3;
  if ( (unsigned int)hProvider > 4 && (qword_1802D0100 & 0x1000) != 0 && (qword_1802D0108 & 0x1000) == qword_1802D0108 )
  {
    v10 = 8LL;
    v9 = (char *)this + 320;
    v11 = (char *)this + 328;
    v13 = &v7;
    v12 = 4LL;
    v14 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B77B, (LPCGUID)0x1000, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v7;
  }
  return v3;
}
