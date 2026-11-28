/*
 * XREFs of ?TryToUpdateDeviceTicket@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAAXAEAUEndpointTypeState@23@@Z @ 0x180065AD4
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@AEAVHeartBeat@23@@Z @ 0x180065D84 (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003961C (--1AsimovSyntheticEvent@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEBJ@Z @ 0x18003C388 (--$AddField@J@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAAXAEAUObjectIterator@012@AEBV-$basi.c)
 *     ?PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@23@_N@Z @ 0x180042E98 (-PersistSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@SAJAEAVAsimovSyntheticEvent@.c)
 *     ?GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800B2430 (-GetTicket@DeviceTicket@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x18015DBA4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@PEBG_KVTriggerPersistence@12@VTriggerLatency.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::AsimovUploadWorkItem::TryToUpdateDeviceTicket(
        Microsoft::Diagnostics::AsimovUploadWorkItem *this,
        struct Microsoft::Diagnostics::EndpointTypeState *a2)
{
  char *v3; // rbx
  const GUID *v4; // r9
  __int64 v5; // r8
  int *v6; // rdi
  _QWORD *v7; // rbx
  int Ticket; // eax
  const GUID *v9; // r8
  __int64 v10; // r8
  const char *v11; // r9
  int v12; // eax
  int cData; // [rsp+28h] [rbp-E0h]
  int pData; // [rsp+30h] [rbp-D8h]
  __int128 SystemTimeAsFileTime; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v17[3]; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v18[672]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v19[64]; // [rsp+308h] [rbp+200h] BYREF
  _BYTE v20[32]; // [rsp+348h] [rbp+240h] BYREF
  char *v21; // [rsp+368h] [rbp+260h]
  __int64 v22; // [rsp+370h] [rbp+268h]
  char *v23; // [rsp+378h] [rbp+270h]
  __int64 v24; // [rsp+380h] [rbp+278h]
  _QWORD *v25; // [rsp+388h] [rbp+280h]
  __int64 v26; // [rsp+390h] [rbp+288h]
  unsigned __int64 *v27; // [rsp+398h] [rbp+290h]
  __int64 v28; // [rsp+3A0h] [rbp+298h]
  wil::details::in1diag3 *retaddr; // [rsp+3D0h] [rbp+2C8h]

  v17[1] = -2LL;
  v3 = (char *)a2 + 144;
  v16 = *((_QWORD *)a2 + 18) + 50000000LL;
  GetSystemTimeAsFileTime((LPFILETIME)&SystemTimeAsFileTime);
  v5 = SystemTimeAsFileTime;
  v17[0] = SystemTimeAsFileTime;
  if ( !*(_QWORD *)v3
    || (v6 = (int *)((char *)a2 + 136), *((int *)a2 + 34) < 0)
    || (unsigned __int64)SystemTimeAsFileTime > v16 )
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x1100) != 0 && (qword_1802D0108 & 0x1100) == qword_1802D0108 )
    {
      v21 = v3;
      v22 = 8LL;
      v23 = (char *)a2 + 136;
      v24 = 4LL;
      v25 = v17;
      v26 = 8LL;
      v27 = &v16;
      v28 = 8LL;
      TlgWrite(
        (TraceLoggingHProvider)&hProvider,
        &unk_18022B303,
        (LPCGUID)SystemTimeAsFileTime,
        v4,
        6u,
        (EVENT_DATA_DESCRIPTOR *)v20);
      v5 = v17[0];
    }
    *(_QWORD *)v3 = v5;
    v7 = (_QWORD *)((char *)a2 + 104);
    Ticket = Microsoft::Diagnostics::DeviceTicket::GetTicket((char *)a2 + 24, (char *)a2 + 104);
    v6 = (int *)((char *)a2 + 136);
    *((_DWORD *)a2 + 34) = Ticket;
    if ( Ticket < 0 )
    {
      if ( (unsigned int)hProvider > 2
        && (qword_1802D0100 & 0x1100) != 0
        && (qword_1802D0108 & 0x1100) == qword_1802D0108 )
      {
        v21 = (char *)a2 + 136;
        v22 = 4LL;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022B2BC, v9, v4, 3u, (EVENT_DATA_DESCRIPTOR *)v20);
      }
      *((_QWORD *)a2 + 15) = 0LL;
      if ( *((_QWORD *)a2 + 16) >= 8uLL )
        v7 = (_QWORD *)*v7;
      *(_WORD *)v7 = 0;
    }
  }
  if ( *v6 < 0 )
  {
    LOBYTE(pData) = 0;
    LOBYTE(cData) = 0;
    LOBYTE(v4) = 0;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
      v18,
      L"AsimovUploader_QueryMsaDeviceTicketFailed_0",
      0x400000000000LL,
      v4,
      cData,
      pData);
    *(_QWORD *)&SystemTimeAsFileTime = L"ErrorCode";
    *((_QWORD *)&SystemTimeAsFileTime + 1) = 9LL;
    Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(
      (__int64)v18,
      (__int64)v19,
      &SystemTimeAsFileTime,
      (__int64)v6);
    v12 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
            (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v18,
            1,
            v10,
            v11);
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        533LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovuploadworkitem.cpp",
        (const char *)(unsigned int)v12);
    Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v18);
  }
}
