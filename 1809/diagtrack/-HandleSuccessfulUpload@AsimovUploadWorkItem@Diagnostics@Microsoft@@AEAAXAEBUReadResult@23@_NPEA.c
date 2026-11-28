/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18007A8E8
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x180078FEC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800124E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180054958 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18006D520 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x180078F30 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180080124 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801D5CD0 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v10; // rcx
  char v11; // al
  const GUID *v12; // r8
  const GUID *v13; // r9
  const GUID *v14; // r8
  const GUID *v15; // r9
  const GUID *v16; // r8
  const GUID *v17; // r9
  ULONGLONG TickCount64; // rbx
  int v19; // eax
  const char *v20; // r9
  __int128 v21; // xmm0
  int v22; // eax
  int v23[4]; // [rsp+30h] [rbp-40h] BYREF
  int pData[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_180344FC0 + 57),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11), v8);
  }
  else
  {
    v10 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_180344FC0 + 58);
    if ( v10 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v10, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v11 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v11 == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABD80, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      if ( v11 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          298LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v9);
        JUMPOUT(0x18007AB9ELL);
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABDBA, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABDF0, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(xmmword_180344FC0, TickCount64);
  *(_OWORD *)v23 = *(_OWORD *)&off_180267810;
  *(_OWORD *)pData = *(_OWORD *)&off_180267710;
  v19 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)pData,
          (__m128i *)v23,
          TickCount64,
          0);
  if ( v19 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      309LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v19);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v21 = *(_OWORD *)&off_1802677F0;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          324LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v20);
        __debugbreak();
      }
      v21 = *(_OWORD *)&off_1802677E0;
    }
  }
  else
  {
    v21 = *(_OWORD *)&off_180267800;
  }
  *(_OWORD *)pData = v21;
  *(_OWORD *)v23 = *(_OWORD *)&off_180267710;
  v22 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)v23,
          (__m128i *)pData,
          TickCount64,
          0);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      331LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v22);
}
