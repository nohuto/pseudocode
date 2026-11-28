/*
 * XREFs of ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1801D72E8
 * Callers:
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801D75F0 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18004BF4C (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SqliteEventStore **__fastcall std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,std::nullptr_t,0>(
        Microsoft::Diagnostics::SqliteEventStore **a1,
        __int64 a2,
        __int64 *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        _QWORD *a8,
        Microsoft::Diagnostics::SqliteEventStore *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v13; // r10
  __int64 v14; // r8
  __int64 v15; // rcx
  __m128i v17; // [rsp+60h] [rbp-18h] BYREF
  Microsoft::Diagnostics::SqliteEventStore **v18; // [rsp+80h] [rbp+8h] BYREF

  v18 = a1;
  v13 = (Microsoft::Diagnostics::SqliteEventStore *)operator new(0xC0uLL);
  a9 = v13;
  v18 = 0LL;
  v14 = (__int64)a3;
  if ( (unsigned __int64)a3[3] >= 8 )
    v14 = *a3;
  v15 = a3[2];
  v17.m128i_i64[0] = v14;
  v17.m128i_i64[1] = v15;
  *a1 = Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(v13, a2, &v17, *a4, *a5, *a6, *a7, a8, &v18);
  return a1;
}
