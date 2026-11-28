/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@00@Z @ 0x18010C3C4
 * Callers:
 *     ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x18010C19C (--$Bind@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEB_JAEAV-$basic_string.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18010C338 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::string const &>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4,
        _QWORD *a5)
{
  __int64 v6; // rax
  __int64 v8; // rax
  _QWORD *v9; // rax
  _QWORD *v11; // [rsp+20h] [rbp-10h] BYREF
  __int64 v12; // [rsp+28h] [rbp-8h]

  v6 = a3[2];
  if ( a3[3] >= 0x10uLL )
    a3 = (_QWORD *)*a3;
  v11 = a3;
  v12 = v6;
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 13LL, (__int64 *)&v11);
  v8 = a4[2];
  if ( a4[3] >= 0x10uLL )
    a4 = (_QWORD *)*a4;
  v11 = a4;
  v12 = v8;
  Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 14LL, (__int64 *)&v11);
  v9 = a5;
  if ( a5[3] >= 0x10uLL )
    v9 = (_QWORD *)*a5;
  v12 = a5[2];
  v11 = v9;
  return Microsoft::Diagnostics::SqliteStatement::BindCol(a1, 15LL, (__int64 *)&v11);
}
