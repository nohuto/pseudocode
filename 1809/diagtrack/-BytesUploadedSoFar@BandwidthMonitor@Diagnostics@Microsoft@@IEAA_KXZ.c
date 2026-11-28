/*
 * XREFs of ?BytesUploadedSoFar@BandwidthMonitor@Diagnostics@Microsoft@@IEAA_KXZ @ 0x18007F99C
 * Callers:
 *     ?CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z @ 0x18007FA9C (-CanUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAA_N_K@Z.c)
 *     ?OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z @ 0x18007FE00 (-OnUsageChange@SevilleBandwidthMonitor@Diagnostics@Microsoft@@MEAAX_K@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180080950 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

const GUID *__fastcall Microsoft::Diagnostics::BandwidthMonitor::BytesUploadedSoFar(
        Microsoft::Diagnostics::BandwidthMonitor *this)
{
  _QWORD *v2; // rax
  const GUID *v3; // r9
  __int64 v4; // r8
  unsigned __int64 v5; // rdx
  const struct _TlgProvider_t *v6; // rcx
  const GUID *v7; // r8
  const GUID *v9; // [rsp+30h] [rbp-19h] BYREF
  char pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v11; // [rsp+60h] [rbp+17h]
  __int64 v12; // [rsp+68h] [rbp+1Fh]
  char *v13; // [rsp+70h] [rbp+27h]
  __int64 v14; // [rsp+78h] [rbp+2Fh]
  const GUID **v15; // [rsp+80h] [rbp+37h]
  __int64 v16; // [rsp+88h] [rbp+3Fh]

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
      v3 = (const GUID *)((char *)v3 + *v2);
      ++v4;
      ++v2;
    }
    while ( v4 != v5 );
  }
  v9 = v3;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v12 = 8LL;
    v11 = (char *)this + 320;
    v13 = (char *)this + 328;
    v15 = &v9;
    v14 = 4LL;
    v16 = 8LL;
    TlgWrite(v6, &unk_1802ABFD4, v7, v3, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    return v9;
  }
  return v3;
}
