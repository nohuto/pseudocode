/*
 * XREFs of ?UpdatePercentageFull@SqlConnection@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000DA30
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ?SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z @ 0x18003F100 (-SetMaxPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAXK_N@Z.c)
 *     ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800474F8 (-ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004763C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047AFC (-DeleteTableData@SqliteTable@Diagnostics@Microsoft@@QEAAKAEBV-$vector@JV-$allocator@J@std@@@std@.c)
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C (-VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 */

void __fastcall Microsoft::Diagnostics::SqlConnection::UpdatePercentageFull(
        Microsoft::Diagnostics::SqlConnection *this)
{
  unsigned int v2; // eax
  unsigned int v3; // eax
  int v4; // [rsp+40h] [rbp+8h] BYREF
  int v5; // [rsp+48h] [rbp+10h] BYREF

  v5 = 0;
  v4 = 0;
  v2 = sqlite3_exec(
         *(_QWORD *)this,
         "PRAGMA freelist_count;",
         lambda_8ad62aa08af60bf0b61be7da8792a52e_::_lambda_invoker_cdecl_,
         &v5,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v2, &unk_1802D3D58);
  v3 = sqlite3_exec(
         *(_QWORD *)this,
         "PRAGMA page_count;",
         lambda_8ad62aa08af60bf0b61be7da8792a52e_::_lambda_invoker_cdecl_,
         &v4,
         0LL);
  Microsoft::Diagnostics::VerifySqlCall(v3, &unk_1802D3D58);
  *((double *)this + 2) = (double)(v4 - v5) * 100.0 / (double)*((int *)this + 2);
}
