/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x1800B3900
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x1800B3200 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180003A60 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33@Z @ 0x18000563C (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@@-$_tlgWriteTemplate@$$A6AJPEBU.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002F43C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800B2808 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x1800CA338 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1800CB448 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800CB8B8 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x1801417A4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x1801424FC (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  unsigned __int64 v3; // r14
  _FILETIME v4; // rdi
  int *v5; // rsi
  int Ticket; // r8d
  __int64 v7; // r8
  __int64 v8; // r9
  _WORD *v9; // rax
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  int v13; // eax
  int v14; // [rsp+28h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  unsigned __int64 v18; // [rsp+68h] [rbp-A0h] BYREF
  _FILETIME v19; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v20[984]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v21[56]; // [rsp+450h] [rbp+348h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B0h] [rbp+3A8h]

  v3 = *((_QWORD *)a2 + 18) + 50000000LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v4 = SystemTimeAsFileTime;
  if ( !*((_QWORD *)a2 + 18)
    || (v5 = (int *)((char *)a2 + 136), Ticket = *((_DWORD *)a2 + 34), Ticket < 0)
    || *(_QWORD *)&SystemTimeAsFileTime > v3 )
  {
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 4352LL) )
    {
      v18 = v3;
      v19 = v4;
      SystemTimeAsFileTime.dwLowDateTime = *((_DWORD *)a2 + 34);
      *(_QWORD *)&v17 = v12;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
        v10,
        byte_18031F4C1,
        v11,
        v12,
        (__int64)&v17,
        (__int64)&SystemTimeAsFileTime,
        (__int64)&v19,
        (__int64)&v18);
    }
    *((_FILETIME *)a2 + 18) = v4;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((__int64)a2 + 24, (char *)a2 + 104);
    v5 = (int *)((char *)a2 + 136);
    *((_DWORD *)a2 + 34) = Ticket;
    if ( Ticket < 0 )
    {
      if ( *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 4352LL) )
      {
        SystemTimeAsFileTime.dwLowDateTime = v7;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
          (__int64)&CallbackContext,
          byte_18031F53A,
          v7,
          v8,
          (__int64)&SystemTimeAsFileTime);
      }
      v9 = (_WORD *)((char *)a2 + 104);
      if ( *((_QWORD *)a2 + 16) >= 8uLL )
        v9 = (_WORD *)*((_QWORD *)a2 + 13);
      *((_QWORD *)a2 + 15) = 0LL;
      *v9 = 0;
      Ticket = *v5;
    }
  }
  if ( Ticket < 0 )
  {
    *(_QWORD *)&v17 = L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
    *((_QWORD *)&v17 + 1) = 43LL;
    LOBYTE(v15) = 0;
    LOBYTE(v14) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v20,
      (unsigned int)&v17,
      0x1000000,
      0,
      v14,
      v15,
      0);
    *(_QWORD *)&v17 = L"ErrorCode";
    *((_QWORD *)&v17 + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v20, v21, &v17, v5);
    v17 = 0LL;
    Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
      &SystemTimeAsFileTime,
      &v17);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v20);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x27E,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
  }
}
