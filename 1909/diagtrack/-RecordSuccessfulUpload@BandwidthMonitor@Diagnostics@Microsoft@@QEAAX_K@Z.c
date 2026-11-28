/*
 * XREFs of ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180071F08
 * Callers:
 *     ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006B7FC (-HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEA.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801DECD0 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ?UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ @ 0x180072698 (-UpdateMovingWindowToCurrentDay@BandwidthMonitor@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
        Microsoft::Diagnostics::BandwidthMonitor *this,
        __int64 a2)
{
  const GUID *v3; // r8
  const GUID *v4; // r9
  __int64 v5; // [rsp+30h] [rbp-19h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-9h] BYREF
  char *v7; // [rsp+60h] [rbp+17h]
  __int64 v8; // [rsp+68h] [rbp+1Fh]
  char *v9; // [rsp+70h] [rbp+27h]
  __int64 v10; // [rsp+78h] [rbp+2Fh]
  __int64 *v11; // [rsp+80h] [rbp+37h]
  __int64 v12; // [rsp+88h] [rbp+3Fh]

  v5 = a2;
  Microsoft::Diagnostics::BandwidthMonitor::UpdateMovingWindowToCurrentDay(this);
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1000uLL) )
  {
    v8 = 8LL;
    v7 = (char *)this + 320;
    v9 = (char *)this + 328;
    v11 = &v5;
    v10 = 4LL;
    v12 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9DF2, v3, v4, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  *(_QWORD *)(*((_QWORD *)this + 6) + 8LL * *((unsigned int *)this + 82)) += v5;
  (*(void (__fastcall **)(Microsoft::Diagnostics::BandwidthMonitor *, __int64))(*(_QWORD *)this + 8LL))(this, v5);
}
