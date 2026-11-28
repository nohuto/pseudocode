/*
 * XREFs of ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUUploadData@23@N@Z @ 0x1802344E0
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18022BAE0 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013404 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x18003C780 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006BF00 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@VTriggerCategory@23@@Z @ 0x18006C0E0 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@DU-$char_traits@D@.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C26C (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AUAsimovConstantEventBuffer@23@XZ @ 0x18006C2FC (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AUAsimovConstantEventBuffer@23@XZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x1802007E4 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18023317C (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180233D24 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEBUAsimovConstantEventBuffer@23@VTriggerPers.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Write(
        Microsoft::Diagnostics::SqliteTable *this,
        const struct Microsoft::Diagnostics::UploadData *a2,
        double a3)
{
  char v5; // r9
  char v6; // r8
  char v7; // dl
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rsi
  char *v9; // rcx
  __int64 v10; // rax
  const CHAR *v11; // rdi
  char *v12; // rcx
  __int64 v13; // rax
  const char *v14; // r9
  char v15; // r15
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  __int64 result; // rax
  int v19; // edi
  const GUID *v20; // r8
  const GUID *v21; // r9
  char v22; // [rsp+30h] [rbp-148h] BYREF
  __int128 v23; // [rsp+40h] [rbp-138h] BYREF
  __int128 v24; // [rsp+50h] [rbp-128h] BYREF
  __int64 v25; // [rsp+60h] [rbp-118h]
  _BYTE v26[72]; // [rsp+70h] [rbp-108h] BYREF
  __int64 v27; // [rsp+B8h] [rbp-C0h]
  __int64 v28; // [rsp+C0h] [rbp-B8h]
  int v29[8]; // [rsp+D0h] [rbp-A8h] BYREF
  _BYTE pData[32]; // [rsp+F0h] [rbp-88h] BYREF
  __int128 *v31; // [rsp+110h] [rbp-68h] BYREF
  int v32; // [rsp+118h] [rbp-60h]
  int v33; // [rsp+11Ch] [rbp-5Ch]
  int *v34; // [rsp+120h] [rbp-58h]
  int v35; // [rsp+128h] [rbp-50h]
  int v36; // [rsp+12Ch] [rbp-4Ch]
  char *v37; // [rsp+130h] [rbp-48h]
  int v38; // [rsp+138h] [rbp-40h]
  int v39; // [rsp+13Ch] [rbp-3Ch]
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  v25 = -2LL;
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
    v9 = (char *)a2 + 40;
    if ( *((_QWORD *)a2 + 8) >= 8uLL )
      v9 = (char *)*((_QWORD *)a2 + 5);
    v10 = *((_QWORD *)a2 + 7);
    *(_QWORD *)&v23 = v9;
    *((_QWORD *)&v23 + 1) = v10;
    v24 = v23;
    v11 = (char *)a2 + 8;
    v12 = (char *)a2 + 8;
    if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
      v12 = *(char **)v11;
    v13 = *((_QWORD *)a2 + 3);
    *(_QWORD *)&v23 = v12;
    *((_QWORD *)&v23 + 1) = v13;
    v15 = Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(
            (__int64)PreCompressBuffer,
            (__int64)&v23,
            (__int64)&v24,
            *((_BYTE *)a2 + 2));
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    {
      if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
        v11 = *(const CHAR **)v11;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v31, v11);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E43C6, v16, v17, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v15 )
    {
      result = 0LL;
    }
    else
    {
      *(_QWORD *)&v24 = PreCompressBuffer;
      BYTE8(v24) = 1;
      Microsoft::Diagnostics::AsimovEventBuffer::Commit(PreCompressBuffer, (__int64)v26);
      v19 = Microsoft::Diagnostics::SqliteTable::TryInsert(
              (_FILETIME)this,
              (__int64)v26,
              *(_BYTE *)a2,
              *((_BYTE *)a2 + 1),
              SLOBYTE(a3));
      if ( v19 < 0 )
      {
        Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(*((_QWORD *)this + 4), v29[0], v29[1], *(_BYTE *)a2);
      }
      else if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      {
        *(_QWORD *)&v23 = v28 - v27;
        v31 = &v23;
        v32 = 8;
        v33 = 0;
        v34 = v29;
        v35 = 4;
        v36 = 0;
        v22 = *(_BYTE *)PreCompressBuffer;
        v37 = &v22;
        v38 = 1;
        v39 = 0;
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802E4369, v20, v21, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
      }
      if ( v19 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          269LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
          (const char *)(unsigned int)v19);
      Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)v26);
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
      result = (unsigned int)v19;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x10F,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
                           v14);
  }
  return result;
}
