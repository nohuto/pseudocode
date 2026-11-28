/*
 * XREFs of ??0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x180071390
 * Callers:
 *     ??$make_unique@VSevilleSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@_N$0A@@std@@YA?AV?$unique_ptr@VSevilleSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSevilleSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x180070D20 (--$make_unique@VSevilleSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_stri.c)
 *     ?BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801811A4 (-BringUpSystems@SevilleTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char_tra.c)
 */

Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SevilleSqliteEventStore::SevilleSqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        char a9)
{
  Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(a1, a2, a3, a4, a5, a6, a7, a8, a9);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::SevilleSqliteEventStore::`vftable';
  return a1;
}
