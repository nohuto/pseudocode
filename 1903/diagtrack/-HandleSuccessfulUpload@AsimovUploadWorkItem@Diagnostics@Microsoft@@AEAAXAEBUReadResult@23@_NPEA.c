/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x18006183C
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18005FCDC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800315E0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800451AC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18004B5E8 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x18005FC18 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180067FE8 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801DEEB0 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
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
  Microsoft::Diagnostics::AsimovUploadQueue *v18; // rbx
  __int64 v19; // rsi
  ULONGLONG TickCount64; // rax
  int v21; // eax
  const char *v22; // r9
  __int128 v23; // xmm0
  int v24; // eax
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+30h] [rbp-40h] BYREF
  int pData[4]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_1803812B0 + 56),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11), v8);
  }
  else
  {
    v10 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_1803812B0 + 57);
    if ( v10 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v10, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v11 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v11 == 1 )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3372, v14, v15, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    else
    {
      if ( v11 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          293LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v9);
        JUMPOUT(0x180061B09LL);
      }
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3308, v16, v17, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400001000uLL) )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D333E, v12, v13, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  GetSystemTimeAsFileTime(SystemTimeAsFileTime);
  v18 = xmmword_1803812B0;
  v19 = (__int64)SystemTimeAsFileTime[0];
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(v18, TickCount64);
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_18029A9D0;
  *(_OWORD *)pData = *(_OWORD *)&off_18029A9B0;
  v21 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)pData,
          (const void **)SystemTimeAsFileTime,
          v19,
          0);
  if ( v21 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      304LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v21);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v23 = *(_OWORD *)&off_18029A9A0;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          319LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v22);
        __debugbreak();
      }
      v23 = *(_OWORD *)&off_18029A990;
    }
  }
  else
  {
    v23 = *(_OWORD *)&off_18029A9C0;
  }
  *(_OWORD *)pData = v23;
  *(_OWORD *)&SystemTimeAsFileTime[0].dwLowDateTime = *(_OWORD *)&off_18029A9B0;
  v24 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          (__int64)SystemTimeAsFileTime,
          (const void **)pData,
          v19,
          0);
  if ( v24 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      326LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v24);
}
