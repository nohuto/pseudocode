/*
 * XREFs of ?HandleSuccessfulUpload@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@_NPEAVTenant@23@@Z @ 0x1800DCFFC
 * Callers:
 *     ?Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z @ 0x18006ED08 (-Execute@AsimovUploadWorkItem@Diagnostics@Microsoft@@QEAAXVcancellation_token@Concurrency@@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001FCCC (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180048578 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800DD2F8 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800DD2F8.c)
 *     ?RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z @ 0x1800DD734 (-RecordSuccessfulUpload@Tenant@Diagnostics@Microsoft@@QEAAX_KVTriggerLatency@23@@Z.c)
 *     ?DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z @ 0x1800DD898 (-DeleteData@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEBUReadResult@23@PEAVTenant@23@@Z.c)
 *     ?ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x1800DD930 (-ReportSuccessfulUploadTimeInTicks@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 *     ?RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z @ 0x18017CA08 (-RecordSuccessfulUpload@BandwidthMonitor@Diagnostics@Microsoft@@QEAAX_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::HandleSuccessfulUpload(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        const struct Microsoft::Diagnostics::ReadResult *a2,
        char a3,
        struct Microsoft::Diagnostics::Tenant *a4)
{
  __int64 v8; // r8
  const char *v9; // r9
  char v10; // al
  Microsoft::Diagnostics::AsimovUploadQueue *v11; // rbx
  DWORD dwLowDateTime; // esi
  ULONGLONG TickCount64; // rax
  int v14; // eax
  const char *v15; // r9
  __int128 v16; // xmm0
  int v17; // eax
  Microsoft::Diagnostics::BandwidthMonitor *v18; // rcx
  int v19[4]; // [rsp+30h] [rbp-28h] BYREF
  int v20[4]; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+60h] [rbp+8h] BYREF

  Microsoft::Diagnostics::AsimovUploadWorkItem::DeleteData(this, a2, a4);
  if ( *(_BYTE *)this == 1 && !a3 )
    Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(
      *((Microsoft::Diagnostics::BandwidthMonitor **)*(&xmmword_1803829E0 + 1) + 56),
      *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  if ( a4 )
  {
    LOBYTE(v8) = *(_BYTE *)this;
    Microsoft::Diagnostics::Tenant::RecordSuccessfulUpload(a4, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11), v8);
  }
  else
  {
    v18 = (Microsoft::Diagnostics::BandwidthMonitor *)*((_QWORD *)*(&xmmword_1803829E0 + 1) + 57);
    if ( v18 )
      Microsoft::Diagnostics::BandwidthMonitor::RecordSuccessfulUpload(v18, *((_QWORD *)a2 + 12) - *((_QWORD *)a2 + 11));
  }
  v10 = *(_BYTE *)this;
  if ( *(_BYTE *)this )
  {
    if ( v10 == 1 )
    {
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180320B01);
    }
    else
    {
      if ( v10 != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x126,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v9);
        JUMPOUT(0x1800DD2D1LL);
      }
      if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
          (int)&CallbackContext,
          (int)&unk_180320B3B);
    }
  }
  else if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 0x400001000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180320B71);
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v11 = *(&xmmword_1803829E0 + 1);
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  TickCount64 = GetTickCount64();
  Microsoft::Diagnostics::AsimovUploadQueue::ReportSuccessfulUploadTimeInTicks(v11, TickCount64);
  *(_OWORD *)v19 = *(_OWORD *)&off_1802CF518;
  *(_OWORD *)v20 = *(_OWORD *)&off_1802CF528;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v20, (int)v19, dwLowDateTime, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x131,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v14);
  if ( *(_BYTE *)this )
  {
    if ( *(_BYTE *)this == 1 )
    {
      v16 = *(_OWORD *)&off_1802D8F80;
    }
    else
    {
      if ( *(_BYTE *)this != 2 )
      {
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          (void *)0x140,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          v15);
        __debugbreak();
      }
      v16 = *(_OWORD *)&off_1802D8F70;
    }
  }
  else
  {
    v16 = *(_OWORD *)&off_1802CF538;
  }
  *(_OWORD *)v20 = v16;
  *(_OWORD *)v19 = *(_OWORD *)&off_1802CF528;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetQword(-2147483646, (int)v19, (int)v20, dwLowDateTime, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x147,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
      (const char *)(unsigned int)v17);
}
