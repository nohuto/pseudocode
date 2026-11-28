/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x18007C170
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x18007C45C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft@@SA?AV?$bitset@$01@std@@V?$initializer_list@VPersistSyntheticOptions@Diagnostics@Microsoft@@@5@@Z @ 0x180012DD4 (--$MakeEnumSet@VPersistSyntheticOptions@Diagnostics@Microsoft@@@Enum@Utils@Diagnostics@Microsoft.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1800136D4 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?IsMsaDeviceTicketQueryingEnabled@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180014948 (-IsMsaDeviceTicketQueryingEnabled@AsimovUploadQueue@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180025A1C (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18004750C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBJ@Z @ 0x18004B200 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@V-$basic_s.c)
 *     ?IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18004E340 (-IsInProc@LifetimeManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800D48F8 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  __int64 v3; // rdx
  const GUID **v4; // rbx
  ULONGLONG TickCount64; // rax
  const GUID *v6; // r9
  int *v7; // rsi
  const GUID *v8; // r8
  _QWORD *v9; // rbx
  int Ticket; // eax
  const GUID *v11; // r8
  const GUID *v12; // r9
  _DWORD *v13; // rax
  __int64 v14; // r8
  const char *v15; // r9
  int v16; // eax
  __m128i v17; // [rsp+48h] [rbp-C0h] BYREF
  unsigned __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  const GUID *v19; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v20[2]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v21[784]; // [rsp+78h] [rbp-90h] BYREF
  char v22[64]; // [rsp+388h] [rbp+280h] BYREF
  _BYTE pData[32]; // [rsp+3C8h] [rbp+2C0h] BYREF
  const GUID **v24; // [rsp+3E8h] [rbp+2E0h]
  __int64 v25; // [rsp+3F0h] [rbp+2E8h]
  char *v26; // [rsp+3F8h] [rbp+2F0h]
  __int64 v27; // [rsp+400h] [rbp+2F8h]
  const GUID **v28; // [rsp+408h] [rbp+300h]
  __int64 v29; // [rsp+410h] [rbp+308h]
  unsigned __int64 *v30; // [rsp+418h] [rbp+310h]
  __int64 v31; // [rsp+420h] [rbp+318h]
  wil::details::in1diag3 *retaddr; // [rsp+450h] [rbp+348h]

  v20[1] = -2LL;
  if ( !Microsoft::Diagnostics::LifetimeManager::IsInProc((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager)
    || Microsoft::Diagnostics::AsimovUploadQueue::IsMsaDeviceTicketQueryingEnabled(xmmword_180344FC0) )
  {
    v4 = (const GUID **)(v3 + 144);
    v18 = *(_QWORD *)(v3 + 144) + 5000LL;
    TickCount64 = GetTickCount64();
    v6 = (const GUID *)TickCount64;
    v19 = (const GUID *)TickCount64;
    if ( !*v4 || (v7 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0) || TickCount64 > v18 )
    {
      if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
      {
        v24 = v4;
        v25 = 8LL;
        v26 = (char *)a2 + 136;
        v27 = 4LL;
        v28 = &v19;
        v29 = 8LL;
        v30 = &v18;
        v31 = 8LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABBC0, v8, v6, 6u, (EVENT_DATA_DESCRIPTOR *)pData);
        v6 = v19;
      }
      *v4 = v6;
      v9 = (_QWORD *)((char *)a2 + 104);
      Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
      v7 = (int *)((char *)a2 + 136);
      *((_DWORD *)a2 + 34) = Ticket;
      if ( Ticket < 0 )
      {
        if ( hProvider > 2u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x1100uLL) )
        {
          v24 = (const GUID **)((char *)a2 + 136);
          v25 = 4LL;
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802ABC40, v11, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        *((_QWORD *)a2 + 15) = 0LL;
        if ( *((_QWORD *)a2 + 16) >= 8uLL )
          v9 = (_QWORD *)*v9;
        *(_WORD *)v9 = 0;
      }
    }
    if ( *v7 < 0 )
    {
      v17.m128i_i64[0] = (__int64)L"AsimovUploader_QueryMsaDeviceTicketFailed_0";
      v17.m128i_i64[1] = 43LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v21,
        (__int128 *)v17.m128i_i8,
        0x1000000LL,
        0x400000000000LL,
        0,
        0,
        0);
      v17.m128i_i64[0] = (__int64)L"ErrorCode";
      v17.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v21, (__int64)v22, &v17, (__int64)v7);
      v17 = 0LL;
      v13 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)v20,
                        (unsigned __int8 **)&v17);
      v16 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v21,
              *v13,
              v14,
              v15);
      if ( v16 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          609LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
          (const char *)(unsigned int)v16);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v21);
    }
  }
}
