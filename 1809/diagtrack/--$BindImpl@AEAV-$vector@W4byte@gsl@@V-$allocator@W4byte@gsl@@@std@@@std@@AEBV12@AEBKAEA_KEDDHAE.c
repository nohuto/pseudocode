/*
 * XREFs of ??$BindImpl@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV12@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@AEBV34@AEBKAEA_K$$QEAE$$QEAD5$$QEAHAEA_J@Z @ 0x180055E98
 * Callers:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@2@AEBV32@AEBKAEA_KEDDHAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@0AEAV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@4@AEBV54@AEBKAEA_K$$QEAE$$QEAD6$$QEAHAEA_J@Z @ 0x180055F6C (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$vector.c)
 * Callees:
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@@Z @ 0x180059670 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@W4byte@gsl@@V-$allocator@W4byte@.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::vector<enum gsl::byte> &,std::vector<enum gsl::byte> const &,unsigned long const &,unsigned __int64 &,unsigned char,char,char,int,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        __int64 *a6,
        unsigned __int8 *a7,
        char *a8,
        char *a9,
        int *a10,
        __int64 *a11)
{
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 4LL);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 5LL);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 6, *a5);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 7, *a6);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 8, *a7);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 9, *a8);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 10, *a9);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 11, *a10);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 12, *a11);
}
