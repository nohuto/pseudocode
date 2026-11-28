/*
 * XREFs of ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z @ 0x1800496CC
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18003D970 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000D738 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??$make_unique@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@$0A@@std@@YA?AV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@0@$$QEAVAsimovConstantEventBuffer@Diagnostics@Microsoft@@@Z @ 0x1800463B4 (--$make_unique@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@V123@$0A@@std@@YA-AV-$unique_pt.c)
 *     ??1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ @ 0x180047110 (--1AsimovConstantEventBuffer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800485C0 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 *     ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VTriggerCategory@23@@Z @ 0x18005E460 (-AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@DU-$char_traits@D@st.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18005E5B0 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA?AVAsimovConstantEventBuffer@23@XZ @ 0x18005E624 (-Commit@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA-AVAsimovConstantEventBuffer@23@XZ.c)
 *     ?IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z @ 0x18019B2C8 (-IncreaseDroppedDbCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXKKVTriggerPersistence@23@_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::SqliteTable::Write(
        Microsoft::Diagnostics::SqliteTable *this,
        const struct Microsoft::Diagnostics::UploadData *a2,
        double a3)
{
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // r14
  const CHAR *v6; // rbx
  __int64 v7; // r9
  char v8; // si
  const char *v9; // r9
  LPCGUID v10; // r8
  LPCGUID v11; // r9
  __int64 result; // rax
  __int64 v13; // rax
  int v14; // esi
  const GUID *v15; // r8
  const GUID *v16; // r9
  Microsoft::Diagnostics::AsimovConstantEventBuffer *v17; // rbx
  char v18; // [rsp+30h] [rbp-E8h] BYREF
  int v19; // [rsp+34h] [rbp-E4h] BYREF
  void *Block; // [rsp+38h] [rbp-E0h] BYREF
  Microsoft::Diagnostics::AsimovEventBuffer *v21; // [rsp+40h] [rbp-D8h] BYREF
  char v22; // [rsp+48h] [rbp-D0h]
  __int64 v23; // [rsp+50h] [rbp-C8h]
  _BYTE pData[32]; // [rsp+60h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::AsimovEventBuffer **v25; // [rsp+80h] [rbp-98h] BYREF
  int v26; // [rsp+88h] [rbp-90h]
  int v27; // [rsp+8Ch] [rbp-8Ch]
  int *v28; // [rsp+90h] [rbp-88h]
  int v29; // [rsp+98h] [rbp-80h]
  int v30; // [rsp+9Ch] [rbp-7Ch]
  char *v31; // [rsp+A0h] [rbp-78h]
  int v32; // [rsp+A8h] [rbp-70h]
  int v33; // [rsp+ACh] [rbp-6Ch]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v23 = -2LL;
  try
  {
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       (__int64)this,
                                                                       *(_BYTE *)a2,
                                                                       *((_BYTE *)a2 + 1),
                                                                       *((_BYTE *)a2 + 73));
    v6 = (char *)a2 + 8;
    LOBYTE(v7) = *((_BYTE *)a2 + 2);
    v8 = Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(PreCompressBuffer, (char *)a2 + 8, (char *)a2 + 40, v7);
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      if ( *((_QWORD *)a2 + 4) >= 0x10uLL )
        v6 = *(const CHAR **)v6;
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)&v25, v6);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A811, v10, v11, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( v8 )
      return 0LL;
    v21 = PreCompressBuffer;
    v22 = 1;
    v13 = Microsoft::Diagnostics::AsimovEventBuffer::Commit(PreCompressBuffer, pData);
    std::make_unique<Microsoft::Diagnostics::AsimovConstantEventBuffer,Microsoft::Diagnostics::AsimovConstantEventBuffer,0>(
      &Block,
      v13);
    Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer((Microsoft::Diagnostics::AsimovConstantEventBuffer *)pData);
    v14 = Microsoft::Diagnostics::SqliteTable::TryInsert(
            this,
            (Microsoft::Diagnostics::SqliteStatement *)&Block,
            *(_BYTE *)a2,
            *((_BYTE *)a2 + 1),
            *(__int64 *)&a3);
    if ( v14 < 0 )
    {
      v17 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
      if ( !Block )
      {
LABEL_18:
        if ( v14 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            250LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
            (const char *)(unsigned int)v14);
          v17 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
        }
        if ( v17 )
        {
          Microsoft::Diagnostics::AsimovConstantEventBuffer::~AsimovConstantEventBuffer(v17);
          operator delete(v17);
        }
        Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
        return (unsigned int)v14;
      }
      LOBYTE(v16) = *(_BYTE *)a2;
      Microsoft::Diagnostics::HeartBeat::IncreaseDroppedDbCounter(
        *((_QWORD *)this + 3),
        *((unsigned int *)Block + 24),
        *((unsigned int *)Block + 25),
        v16);
    }
    else if ( (unsigned int)hProvider > 4
           && (qword_1802D0100 & 0x20) != 0
           && (qword_1802D0108 & 0x20) == qword_1802D0108 )
    {
      v21 = (Microsoft::Diagnostics::AsimovEventBuffer *)(*((_QWORD *)Block + 10) - *((_QWORD *)Block + 9));
      v25 = &v21;
      v26 = 8;
      v27 = 0;
      v19 = *((_DWORD *)Block + 24);
      v28 = &v19;
      v29 = 4;
      v30 = 0;
      v18 = *(_BYTE *)PreCompressBuffer;
      v31 = &v18;
      v32 = 1;
      v33 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A751, v15, v16, 5u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v17 = (Microsoft::Diagnostics::AsimovConstantEventBuffer *)Block;
    goto LABEL_18;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xFC,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
                           v9);
  }
  return result;
}
