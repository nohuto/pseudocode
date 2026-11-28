/*
 * XREFs of ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114
 * Callers:
 *     ??1?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D220 (--1-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1?sqlite_finalize_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18003D57C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUsqlite3_stmt@@$$A6AXPEAU1@@Z$1-sqlite.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D594 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18003F100 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@_N@Z @ 0x180046968 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV-$vector.c)
 *     ??4?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004723C (--4-$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U-$default_delete@VSqliteStatement@Diagn.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z @ 0x180047768 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@AEAA_NVTriggerLatency@23@@Z.c)
 *     ?PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800488B8 (-PrepareStatements@SqliteTable@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x180038C58 (_TlgCreateSz.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 */

void __fastcall wilp::sqlite_finalize_wrapper(wilp *this, struct sqlite3_stmt *a2)
{
  unsigned int v2; // eax
  const CHAR *v3; // rax
  LPCGUID v4; // r8
  LPCGUID cData; // r9
  unsigned int v6; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-58h] BYREF
  int *v8; // [rsp+60h] [rbp-38h]
  int v9; // [rsp+68h] [rbp-30h]
  int v10; // [rsp+6Ch] [rbp-2Ch]
  _BYTE v11[16]; // [rsp+70h] [rbp-28h] BYREF

  v2 = sqlite3_finalize(this, a2);
  v6 = v2;
  if ( v2 )
  {
    if ( v2 - 100 > 1 )
    {
      v3 = (const CHAR *)sqlite3_errstr(v2);
      if ( (unsigned int)hProvider > 2 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
      {
        v10 = 0;
        v8 = (int *)&v6;
        v9 = 4;
        TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v11, v3);
        TlgWrite(
          (TraceLoggingHProvider)&hProvider,
          &unk_18022A238,
          v4,
          cData,
          (UINT32)cData,
          (EVENT_DATA_DESCRIPTOR *)pData);
      }
    }
  }
}
