/*
 * XREFs of ??$BindImpl@JJ@SqliteStatement@Diagnostics@Microsoft@@AEAAXJ$$QEAJ0@Z @ 0x180056070
 * Callers:
 *     ??$?0JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUsqlite3@@$$A6AXPEAU1@@Z$1?sqlite_close_wrapper@wilp@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@DU?$char_traits@D@std@@@std@@$$QEAJ2@Z @ 0x180055CF8 (--$-0JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA@AEBV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180059A5C (-ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z @ 0x180059BD0 (-DeleteLowerPriorityData@SqliteTable@Diagnostics@Microsoft@@QEAA_NVBufferType@23@@Z.c)
 * Callees:
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteStatement::BindImpl<long,long>(
        Microsoft::Diagnostics::SqliteStatement *this,
        __int64 a2,
        int *a3,
        int *a4)
{
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 1, *a3);
  Microsoft::Diagnostics::SqliteStatement::Bind(this, 2, *a4);
}
