/*
 * XREFs of ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x18005BE50
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004D070 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x18004697C (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059514 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18005AC20 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x18005B710 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x180070314 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800704E0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x180070570 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1801F6B78 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Write(
        Microsoft::Diagnostics::SqliteTable *this,
        const struct Microsoft::Diagnostics::UploadData *a2,
        double a3)
{
  unsigned __int8 v5; // r9
  char v6; // r8
  char v7; // dl
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rsi
  __int64 v9; // r9
  char *v10; // rcx
  __int64 v11; // rax
  const CHAR *v12; // rdi
  char *v13; // rcx
  __int64 v14; // rax
  const char *v15; // r9
  char v16; // r15
  LPCGUID v17; // r8
  LPCGUID v18; // r9
  __int64 result; // rax
  int v20; // edi
  __int64 v21; // r9
  const GUID *v22; // r8
  const GUID *v23; // r9
  char v24; // [rsp+30h] [rbp-148h] BYREF
  __int128 v25; // [rsp+40h] [rbp-138h] BYREF
  __int128 v26; // [rsp+50h] [rbp-128h] BYREF
  __int64 v27; // [rsp+60h] [rbp-118h]
  _BYTE v28[72]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v29; // [rsp+B8h] [rbp-C0h]
  __int64 v30; // [rsp+C0h] [rbp-B8h]
  _DWORD v31[8]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-88h] BYREF
  __int128 *v33; // [rsp+110h] [rbp-68h] BYREF
  int v34; // [rsp+118h] [rbp-60h]
  int v35; // [rsp+11Ch] [rbp-5Ch]
  _DWORD *v36; // [rsp+120h] [rbp-58h]
  int v37; // [rsp+128h] [rbp-50h]
  int v38; // [rsp+12Ch] [rbp-4Ch]
  char *v39; // [rsp+130h] [rbp-48h]
  int v40; // [rsp+138h] [rbp-40h]
  int v41; // [rsp+13Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v27 = -2LL;
  v5 = *((_BYTE *)a2 + 73);
  v6 = *((_BYTE *)a2 + 1);
  v7 = *(_BYTE *)a2;
  try
  {
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       (__int64)this,
                                                                       v7,
                                                                       v6,
                                                                       v5);
    v10 = (char *)a2 + 40;
    if ( *((_QWORD *)a2 + 8) >= 8uLL )
      v10 = (char *)*((_QWORD *)a2 + 5);
    v11 = *((_QWORD *)a2 + 7);
    *(_QWORD *)&v25 = v10;
    *((_QWORD *)&v25 + 1) = v11;
    v26 = v25;
    v12 = (char *)a2 + 8;
    v13 = (char *)a2 + 8;
    if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
      v13 = *(char **)v12;
    v14 = *((_QWORD *)a2 + 3);
    *(_QWORD *)&v25 = v13;
    *((_QWORD *)&v25 + 1) = v14;
    LOBYTE(v9) = *((_BYTE *)a2 + 2);
    v16 = Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(PreCompressBuffer, &v25, &v26, v9);
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
        v12 = *(const CHAR **)v12;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v33, v12);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB0A7, v17, v18, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v16 )
    {
      result = 0LL;
    }
    else
    {
      *(_QWORD *)&v26 = PreCompressBuffer;
      BYTE8(v26) = 1;
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(PreCompressBuffer, v28);
      v20 = Microsoft::Diagnostics::SqliteTable::TryInsert(
              (__int64)this,
              (__int64)v28,
              *(_BYTE *)a2,
              *((_BYTE *)a2 + 1),
              SLOBYTE(a3));
      if ( v20 < 0 )
      {
        LOBYTE(v21) = *(_BYTE *)a2;
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 4), v31[0], v31[1], v21);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        *(_QWORD *)&v25 = v30 - v29;
        v33 = &v25;
        v34 = 8;
        v35 = 0;
        v36 = v31;
        v37 = 4;
        v38 = 0;
        v24 = *(_BYTE *)PreCompressBuffer;
        v39 = &v24;
        v40 = 1;
        v41 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802AB04A, v22, v23, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          269LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v28);
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
      result = (unsigned int)v20;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
                           v15);
  }
  return result;
}
