/*
 * XREFs of ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x180133010
 * Callers:
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18013085C (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ??$Bind@AEA_KAEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K0AEAVJsonBuilder@@@Z @ 0x180130924 (--$Bind@AEA_KAEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundSta.c)
 *     ??$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAG$$QEAIAEAVJsonBuilder@@@Z @ 0x1801309FC (--$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatem.c)
 *     ??$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAIAEAVJsonBuilder@@@Z @ 0x180130AEC (--$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStateme.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x180130BCC (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ??$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilder@@@Z @ 0x180130C78 (--$BindImpl@IAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAIAEAVJsonBuilde.c)
 *     ??$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEAJ@Z @ 0x18022F6EC (--$Bind@AEAJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEAJ@Z.c)
 *     ??$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAJ0@Z @ 0x18022F7B4 (--$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAJ0@Z.c)
 *     ??$Bind@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@AEBV65@AEBKAEA_K$$QEAE$$QEAD7$$QEAHAEA_J@Z @ 0x18022F88C (--$Bind@AEB_NAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vecto.c)
 *     ??$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD@Z @ 0x18022F9F0 (--$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD@Z.c)
 *     ??$Bind@DD@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD0@Z @ 0x18022FAB8 (--$Bind@DD@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD0@Z.c)
 *     ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE$$QEAD5$$QEAHAEA_J@Z @ 0x18022FB94 (--$BindImpl@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAE.c)
 * Callees:
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?VerifySqlCall@Diagnostics@Microsoft@@YAJHV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180138070 (-VerifySqlCall@Diagnostics@Microsoft@@YAJHV-$basic_string_view@DU-$char_traits@D@std@@@std@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindCol(Microsoft::Diagnostics::SqliteStatement *this)
{
  __int64 *v1; // rax
  __int64 v2; // rcx
  unsigned int v3; // eax
  int v4; // eax
  int v5[4]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = &qword_180380250;
  v2 = *(_QWORD *)this;
  if ( (unsigned __int64)qword_180380268 >= 0x10 )
    v1 = (__int64 *)qword_180380250;
  *(_QWORD *)v5 = v1;
  *(_QWORD *)&v5[2] = qword_180380260;
  v3 = sqlite3_bind_int64(v2);
  v4 = Microsoft::Diagnostics::VerifySqlCall(v3, v5);
  if ( v4 < 0 )
  {
    wil::details::in1diag3::FailFast_Hr(
      retaddr,
      175LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\Sqlite.h",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
}
