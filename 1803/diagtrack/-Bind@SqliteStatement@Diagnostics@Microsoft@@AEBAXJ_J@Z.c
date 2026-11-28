/*
 * XREFs of ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC
 * Callers:
 *     ?DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18003DDF0 (-DeleteData@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 *     ??$?0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@$$QEAJ@Z @ 0x1800443B4 (--$-0J@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$resou.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD6AEA_J@Z @ 0x18004470C (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$vector@EV-$al.c)
 *     ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x1800447D8 (--$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z.c)
 *     ??$ExplicitBind@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAAX$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD7AEA_J@Z @ 0x180044810 (--$ExplicitBind@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$v.c)
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18004741C (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x180048D20 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAAJVTriggerLatency@23@AEAUReadResult@23@@Z.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C (-VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::Bind(Microsoft::Diagnostics::SqliteStatement *this)
{
  int v1; // eax
  int v2; // eax
  int v3; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = sqlite3_bind_int64(*(_QWORD *)this);
  v2 = Microsoft::Diagnostics::VerifySqlCall(v1, qword_1802D3D78);
  if ( v2 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x5E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v2,
      v3);
    __debugbreak();
  }
}
