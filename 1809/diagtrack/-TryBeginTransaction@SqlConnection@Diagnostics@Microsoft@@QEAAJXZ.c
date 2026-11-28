/*
 * XREFs of ?TryBeginTransaction@SqlConnection@Diagnostics@Microsoft@@QEAAJXZ @ 0x18004F1D8
 * Callers:
 *     ?AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z @ 0x18004D070 (-AddData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NAEBUUploadData@23@@Z.c)
 *     ?GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA?AV?$vector@UReadResult@Diagnostics@Microsoft@@V?$allocator@UReadResult@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18004DAC0 (-GetAndDeleteAllData@SqliteEventStore@Diagnostics@Microsoft@@EEAA-AV-$vector@UReadResult@Diagnos.c)
 *     ?OnBeginScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801337B0 (-OnBeginScenarioParsing@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _lambda_c9f2606a28e68a2e27d57b74cdf8a168_::operator() @ 0x18004CD5C (_lambda_c9f2606a28e68a2e27d57b74cdf8a168_--operator().c)
 *     ?IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18004E35C (-IsTransactionStarted@SqlConnection@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqlConnection::TryBeginTransaction(
        Microsoft::Diagnostics::SqlConnection *this)
{
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  __int64 *v6; // [rsp+30h] [rbp-18h] BYREF
  char v7; // [rsp+38h] [rbp-10h]
  __int64 v8; // [rsp+58h] [rbp+10h] BYREF

  if ( Microsoft::Diagnostics::SqlConnection::IsTransactionStarted(this) )
    return 0LL;
  v3 = *(_QWORD *)this;
  v8 = 0LL;
  v6 = &v8;
  v4 = sqlite3_exec(v3, "BEGIN TRANSACTION", 0LL, 0LL, &v8);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x87AF0000;
  v7 = 0;
  lambda_c9f2606a28e68a2e27d57b74cdf8a168_::operator()(&v6);
  return v5;
}
