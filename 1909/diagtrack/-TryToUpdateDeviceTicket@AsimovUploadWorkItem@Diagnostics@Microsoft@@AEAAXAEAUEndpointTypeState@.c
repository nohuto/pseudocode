/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18006DAAC
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18006DD78 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013734 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180040DA8 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x180041F4C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     _TlgKeywordOn @ 0x180046C5C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046C84 (_TlgWrite.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004AFB4 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18004EAB0 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C8434 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x1801AD8C4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  const GUID **v3; // rsi
  ULONGLONG TickCount64; // rax
  const GUID *v5; // r9
  int *v6; // rbx
  const GUID *v7; // r8
  int Ticket; // eax
  const GUID *v9; // r8
  const GUID *v10; // r9
  _WORD *v11; // rax
  _DWORD *v12; // rax
  int v13; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  __m128i v15; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v16; // [rsp+58h] [rbp-B0h] BYREF
  const GUID *v17; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v18[2]; // [rsp+68h] [rbp-A0h] BYREF
  int v19[246]; // [rsp+78h] [rbp-90h] BYREF
  char v20[56]; // [rsp+450h] [rbp+348h] BYREF
  _BYTE pData[32]; // [rsp+488h] [rbp+380h] BYREF
  const GUID **v22; // [rsp+4A8h] [rbp+3A0h]
  __int64 v23; // [rsp+4B0h] [rbp+3A8h]
  char *v24; // [rsp+4B8h] [rbp+3B0h]
  __int64 v25; // [rsp+4C0h] [rbp+3B8h]
  const GUID **v26; // [rsp+4C8h] [rbp+3C0h]
  __int64 v27; // [rsp+4D0h] [rbp+3C8h]
  unsigned __int64 *v28; // [rsp+4D8h] [rbp+3D0h]
  __int64 v29; // [rsp+4E0h] [rbp+3D8h]
  wil::details::in1diag3 *retaddr; // [rsp+510h] [rbp+408h]

  v18[1] = -2LL;
  v3 = (const GUID **)((char *)a2 + 144);
  v16 = *((_QWORD *)a2 + 18) + 5000LL;
  TickCount64 = GetTickCount64();
  v5 = (const GUID *)TickCount64;
  v17 = (const GUID *)TickCount64;
  if ( !*v3 || (v6 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || TickCount64 > v16 )
  {
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
    {
      v22 = v3;
      v23 = 8LL;
      v24 = (char *)a2 + 136;
      v25 = 4LL;
      v26 = &v17;
      v27 = 8LL;
      v28 = &v16;
      v29 = 8LL;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9A89, v7, v5, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
      v5 = v17;
    }
    *v3 = v5;
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
    v6 = (int *)((char *)a2 + 136);
    *((_DWORD *)a2 + 34) = Ticket;
    if ( Ticket < 0 )
    {
      if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
      {
        v22 = (const GUID **)((char *)a2 + 136);
        v23 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802D9A42, v9, v10, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      v11 = (_WORD *)((char *)a2 + 104);
      if ( *((_QWORD *)a2 + 16) >= 8uLL )
        v11 = (_WORD *)*((_QWORD *)a2 + 13);
      *((_QWORD *)a2 + 15) = 0LL;
      *v11 = 0;
    }
  }
  if ( *v6 < 0 )
  {
    v15.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
    v15.m128i_i64[1] = 43LL;
    LOBYTE(cData) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      (unsigned int)v19,
      (unsigned int)&v15,
      0x1000000,
      0,
      cData,
      0,
      0);
    v15.m128i_i64[0] = (__int64)L"ErrorCode";
    v15.m128i_i64[1] = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v19, (__int64)v20, &v15, (__int64)v6);
    v15 = 0LL;
    v12 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
            v18,
            (__int64)&v15);
    v13 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (Microsoft::Diagnostics::AsimovSyntheticEvent *)v19,
            *v12);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        601LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v13);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v19);
  }
}
