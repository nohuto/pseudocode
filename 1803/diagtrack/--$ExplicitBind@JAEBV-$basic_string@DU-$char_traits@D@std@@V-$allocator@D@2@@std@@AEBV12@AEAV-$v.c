/*
 * XREFs of ??$ExplicitBind@JAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV12@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@QEAAX$$QEAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD7AEA_J@Z @ 0x180044810
 * Callers:
 *     ?TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV?$unique_ptr@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@U?$default_delete@VAsimovConstantEventBuffer@Diagnostics@Microsoft@@@std@@@std@@VTriggerPersistence@23@VTriggerLatency@23@N@Z @ 0x180049040 (-TryInsert@SqliteTable@Diagnostics@Microsoft@@QEAAJAEAV-$unique_ptr@VAsimovConstantEventBuffer@D.c)
 * Callees:
 *     ??$BindImpl@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@2@AEBV32@KAEA_KEDDAEA_J@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@4@AEBV54@$$QEAKAEA_K$$QEAE$$QEAD6AEA_J@Z @ 0x18004470C (--$BindImpl@AEBV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@AEAV-$vector@EV-$al.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180047334 (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBV-$basic_string@DU-$char_traits@D@std@@V-$.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::ExplicitBind<long,std::string const &,std::string const &,std::vector<unsigned char> &,std::vector<unsigned char> const &,unsigned long,unsigned __int64 &,unsigned char,char,char,__int64 &>(
        Microsoft::Diagnostics::SqliteStatement *a1,
        int *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        unsigned int *a7,
        __int64 *a8,
        unsigned __int8 *a9,
        char *a10,
        char *a11,
        __int64 *a12)
{
  __int64 v14; // rdx

  Microsoft::Diagnostics::SqliteStatement::Bind(a1, 1, *a2);
  Microsoft::Diagnostics::SqliteStatement::Bind(a1, 2LL);
  Microsoft::Diagnostics::SqliteStatement::BindImpl<std::string const &,std::vector<unsigned char> &,std::vector<unsigned char> const &,unsigned long,unsigned __int64 &,unsigned char,char,char,__int64 &>(
    a1,
    v14,
    a4,
    a5,
    a6,
    a7,
    a8,
    a9,
    a10,
    a11,
    a12);
}
