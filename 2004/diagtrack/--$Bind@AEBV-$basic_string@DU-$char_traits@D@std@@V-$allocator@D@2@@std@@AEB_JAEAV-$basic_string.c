/*
 * XREFs of ??$Bind@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@2@AEAV32@AEBKAEB_JHJV32@V32@_KJAEBV12@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEB_JAEAV?$basic_string_view@DU?$char_traits@D@std@@@5@2AEBK1$$QEAH$$QEAJ$$QEAV65@6$$QEA_K5000@Z @ 0x180105EF0
 * Callers:
 *     ?DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem@123@@Z @ 0x1800270D0 (-DoPersistEvent@EventTranscriptManager@Diagnostics@Microsoft@@AEAAXAEAVInsertEventRecordWorkItem.c)
 * Callees:
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x18010608C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEBV12@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@00@Z @ 0x180106118 (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEBV12@@Sqli.c)
 */

Microsoft::Diagnostics::SqliteBoundStatement *__fastcall Microsoft::Diagnostics::SqliteStatement::Bind<std::string const &,__int64 const &,std::string_view &,std::string_view &,unsigned long const &,__int64 const &,int,long,std::string_view,std::string_view,unsigned __int64,long,std::string const &,std::string const &,std::string const &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        Microsoft::Diagnostics::SqliteBoundStatement *a2,
        _QWORD *a3,
        __int64 a4,
        __int128 *a5,
        __int128 *a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        __int128 *a11,
        __int128 *a12,
        __int64 a13,
        __int64 a14,
        __int64 a15,
        __int64 a16,
        __int64 a17)
{
  __int64 v17; // rax
  int v20; // edx
  __int128 v22; // [rsp+30h] [rbp-10h] BYREF

  v17 = a3[2];
  if ( a3[3] >= 0x10uLL )
    a3 = (_QWORD *)*a3;
  *(_QWORD *)&v22 = a3;
  *((_QWORD *)&v22 + 1) = v17;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 1LL, &v22);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v22 = *a5;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 3LL, &v22);
  v22 = *a6;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 4LL, &v22);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  v22 = *a11;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 9LL, &v22);
  v22 = *a12;
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 10LL, &v22);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindCol(this);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::string const &>(
    (_DWORD)this,
    v20,
    a15,
    a16,
    a17);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    a2,
    *(struct sqlite3_stmt **)this,
    *((_DWORD *)this + 2));
  return a2;
}
