/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE$$QEAD6$$QEAHAEA_J@Z @ 0x18022FC68
 * Callers:
 *     ??$Bind@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEB_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@5@AEBV65@AEBKAEA_K$$QEAE$$QEAD7$$QEAHAEA_J@Z @ 0x18022F88C (--$Bind@AEB_NAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vecto.c)
 * Callees:
 *     ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE$$QEAD5$$QEAHAEA_J@Z @ 0x18022FB94 (--$BindImpl@AEAV-$vector@W4byte@gsl@@V-$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAE.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV?$basic_string_view@DU?$char_traits@D@std@@@std@@@Z @ 0x180231C58 (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJV-$basic_string_view@DU-$char_traits@D@std.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::string const &,std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // [rsp+60h] [rbp-18h] BYREF
  __int64 v9; // [rsp+68h] [rbp-10h]

  v6 = a3;
  if ( a3[3] >= 0x10uLL )
    v6 = (_QWORD *)*a3;
  v8 = v6;
  v9 = a3[2];
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 2LL, &v8);
  v7 = a4;
  if ( a4[3] >= 0x10uLL )
    v7 = (_QWORD *)*a4;
  v8 = v7;
  v9 = a4[2];
  Microsoft::Diagnostics::SqliteStatement::BindCol(this, 3LL, &v8);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(this);
}
