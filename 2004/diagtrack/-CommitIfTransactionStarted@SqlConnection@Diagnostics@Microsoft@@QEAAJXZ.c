/*
 * XREFs of ?CommitIfTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800784B8
 * Callers:
 *     ?OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x18003E900 (-OnEndScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18006C220 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z @ 0x18006C5D0 (-FlushPreCompressBuffers@SqliteEventStore@Diagnostics@Microsoft@@UEAAXVTriggerLatency@23@@Z.c)
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x180078950 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180125660 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 *     ?FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18014C8B0 (-FlushToFile@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ??1?$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U?$default_delete@VAutoTransaction@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801F075C (--1-$unique_ptr@VAutoTransaction@Diagnostics@Microsoft@@U-$default_delete@VAutoTransaction@Diagn.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x180267B60 (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180267DA0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180267E00 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x180267F60 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 *     ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x1802680F0 (-IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18012DF9C (-IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ??R_lambda_5b9770eb004bdf5a2e2bcf6eda749cfa_@@QEBA@XZ @ 0x1801F07CC (--R_lambda_5b9770eb004bdf5a2e2bcf6eda749cfa_@@QEBA@XZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::CommitIfTransactionStarted(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  if ( !Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(this) )
    return 0LL;
  v3 = *(_QWORD *)this;
  v8 = 0LL;
  v6 = &v8;
  v4 = sqlite3_exec(v3, "COMMIT;", 0LL, 0LL, &v8);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x87AF0000;
  v7 = 0;
  _lambda_5b9770eb004bdf5a2e2bcf6eda749cfa_::operator()(&v6);
  return v5;
}
