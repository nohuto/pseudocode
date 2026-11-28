/*
 * XREFs of ??$make_unique@VSevilleSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@_N$0A@@std@@YA?AV?$unique_ptr@VSevilleSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSevilleSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA_N@Z @ 0x180070D20
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z @ 0x1800782B4 (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAJAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x180071390 (--0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$c.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::SevilleSqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long const &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,bool,0>(
        _QWORD *a1,
        int a2,
        int a3,
        __int64 a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        __int64 a8,
        char *a9)
{
  unsigned int v13; // [rsp+98h] [rbp+20h]

  v13 = (unsigned int)operator new(0xC0uLL);
  *a1 = Microsoft::Diagnostics::SevilleSqliteEventStore::SevilleSqliteEventStore(
          v13,
          a2,
          a3,
          MEMORY[0x48],
          *a5,
          *a6,
          *a7,
          a8,
          *a9);
  return a1;
}
