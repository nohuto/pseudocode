/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180063B24
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180063E00 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180036A0C (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180037BD0 (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x180040BE4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x180044750 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C0F14 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801ADCB4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  const GUID **v3; // rdi
  const GUID *v4; // r9
  int *v5; // rbx
  const GUID *v6; // r8
  int Ticket; // eax
  const GUID *v8; // r8
  const GUID *v9; // r9
  _WORD *v10; // rax
  _DWORD *v11; // rax
  int v12; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  _FILETIME SystemTimeAsFileTime[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v17; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v18[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v19[3]; // [rsp+70h] [rbp-98h] BYREF
  int v20[246]; // [rsp+88h] [rbp-80h] BYREF
  char v21[56]; // [rsp+460h] [rbp+358h] BYREF
  _BYTE v22[32]; // [rsp+498h] [rbp+390h] BYREF
  const GUID **v23; // [rsp+4B8h] [rbp+3B0h]
  __int64 v24; // [rsp+4C0h] [rbp+3B8h]
  char *v25; // [rsp+4C8h] [rbp+3C0h]
  __int64 v26; // [rsp+4D0h] [rbp+3C8h]
  _QWORD *v27; // [rsp+4D8h] [rbp+3D0h]
  __int64 v28; // [rsp+4E0h] [rbp+3D8h]
  unsigned __int64 *v29; // [rsp+4E8h] [rbp+3E0h]
  __int64 v30; // [rsp+4F0h] [rbp+3E8h]
  wil::details::in1diag3 *retaddr; // [rsp+520h] [rbp+418h]

  v18[1] = -2LL;
  v3 = (const GUID **)((char *)a2 + 144);
  v17 = *((_QWORD *)a2 + 18) + 50000000LL;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime[1]);
  v4 = (const GUID *)SystemTimeAsFileTime[1];
  v18[0] = SystemTimeAsFileTime[1];
  if ( !*v3 || (v5 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || *(_QWORD *)&SystemTimeAsFileTime[1] > v17 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
    {
      v23 = v3;
      v24 = 8LL;
      v25 = (char *)a2 + 136;
      v26 = 4LL;
      v27 = v18;
      v28 = 8LL;
      v29 = &v17;
      v30 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D31DF, v6, v4, 6u, (EVENT_DATA_DESCRIPTOR *)v22);
      v4 = (const GUID *)v18[0];
    }
    *v3 = v4;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
    v5 = (int *)((char *)a2 + 136);
    *((_DWORD *)a2 + 34) = Ticket;
    if ( Ticket < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
      {
        v23 = (const GUID **)((char *)a2 + 136);
        v24 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D3198, v8, v9, 3u, (EVENT_DATA_DESCRIPTOR *)v22);
      }
      v10 = (_WORD *)((char *)a2 + 104);
      if ( *((_QWORD *)a2 + 16) >= 8uLL )
        v10 = (_WORD *)*((_QWORD *)a2 + 13);
      *((_QWORD *)a2 + 15) = 0LL;
      *v10 = 0;
    }
  }
  if ( *v5 < 0 )
  {
    SystemTimeAsFileTime[1] = (_FILETIME)L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
    v16 = 43LL;
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v20,
      (unsigned int)&SystemTimeAsFileTime[1],
      0x1000000,
      0,
      cData,
      pData,
      0);
    SystemTimeAsFileTime[1] = (_FILETIME)L"ErrorCode";
    v16 = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)v20,
      (__int64)v21,
      (__m128i *)&SystemTimeAsFileTime[1],
      (__int64)v5);
    *(_OWORD *)&v19[1] = 0LL;
    v11 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            &SystemTimeAsFileTime[1],
            (__int64)&v19[1]);
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v20,
            *v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        608LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v20);
  }
}
