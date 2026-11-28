/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x180064494
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x1800632AC (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800327E8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z @ 0x180043614 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1_KK@Z.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x1800631F4 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x180069B00 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1801809A0 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  const GUID *v8; // r8
  const GUID *v9; // r9
  Microsoft::Diagnostics::BandwidthMonitor *v10; // rcx
  char v11; // al
  __int64 v12; // rbx
  int v13; // eax
  const char *v14; // r9
  const wchar_t *v15; // r8
  int v16; // eax
  UINT32 cData; // [rsp+20h] [rbp-58h]
  UINT32 cDataa; // [rsp+20h] [rbp-58h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-48h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)xmmword_1802D6858 + 253),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11), v8);
  }
  else
  {
    v10 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)xmmword_1802D6858 + 254);
    if ( v10 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v10, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v11 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v11 == 1 )
    {
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x400001000LL) != 0
        && (qword_1802D0108 & 0x400001000LL) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B497, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
    else
    {
      if ( v11 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          263LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          (const char *)v9);
        JUMPOUT(0x180064749LL);
      }
      if ( (unsigned int)hProvider > 4
        && (qword_1802D0100 & 0x400001000LL) != 0
        && (qword_1802D0108 & 0x400001000LL) == qword_1802D0108 )
      {
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B42D, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
  else if ( (unsigned int)hProvider > 4
         && (qword_1802D0100 & 0x400001000LL) != 0
         && (qword_1802D0108 & 0x400001000LL) == qword_1802D0108 )
  {
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B463, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v12 = (__int64)SystemTimeAsFileTime;
  v13 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%",
          (const WCHAR *)L"LastSuccessfulUploadTime",
          *(_QWORD *)&SystemTimeAsFileTime,
          cData);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      272LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v13);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v15 = L"LastSuccessfulCostDeferredUploadTime";
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          287LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v14);
        __debugbreak();
      }
      v15 = L"LastSuccessfulRealtimeUploadTime";
    }
  }
  else
  {
    v15 = L"LastSuccessfulNormalUploadTime";
  }
  v16 = Microsoft::Diagnostics::Utils::Registry::SetQword(
          HKEY_LOCAL_MACHINE,
          L"%DiagtrackRegistryRoot%",
          (const WCHAR *)v15,
          v12,
          cDataa);
  if ( v16 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      294LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v16);
}
