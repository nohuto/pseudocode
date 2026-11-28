/*
 * XREFs of ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD6AEA_J@Z @ 0x18004470C
 * Callers:
 *     ??$ExplicitBind@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAAX$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD7AEA_J@Z @ 0x180044810 (--$ExplicitBind@JAEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEBV12@AEAV-$v.c)
 * Callees:
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180047334 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$vector@EV?$allocator@E@std@@@std@@@Z @ 0x18004738C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$vector@EV-$allocator@E@std@@@std@@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::vector<unsigned char> &,std::vector<unsigned char> const &,unsigned long,unsigned __int64 &,unsigned char,char,char,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int *a6,
        __int64 *a7,
        unsigned __int8 *a8,
        char *a9,
        char *a10,
        __int64 *a11)
{
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 3LL);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 4LL, a4);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 5LL, a5);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 6, *a6);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 7, *a7);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 8, *a8);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 9, *a9);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 10, *a10);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 11, *a11);
}
