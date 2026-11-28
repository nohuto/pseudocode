/*
 * XREFs of ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180047334
 * Callers:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD6AEA_J@Z @ 0x18004470C (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$vector@EV-$al.c)
 *     ??$ExplicitBind@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAAX$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD7AEA_J@Z @ 0x180044810 (--$ExplicitBind@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$v.c)
 * Callees:
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x18003F54C (-VerifySqlCall@Diagnostics@Microsoft@@YAJHAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::Bind(_QWORD *a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // rax
  int v4; // eax
  __int64 result; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = a3[2];
  if ( a3[3] >= 0x10uLL )
    a3 = (_QWORD *)*a3;
  v4 = sqlite3_bind_text(*a1, a2, a3, (unsigned int)v3);
  result = Microsoft::Diagnostics::VerifySqlCall(v4, qword_1802D3D78);
  if ( (int)result < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      (void *)0x75,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)result,
      -1);
    __debugbreak();
  }
  return result;
}
