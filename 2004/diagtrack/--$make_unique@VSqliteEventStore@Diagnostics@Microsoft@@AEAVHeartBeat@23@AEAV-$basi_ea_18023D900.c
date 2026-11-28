/*
 * XREFs of ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18023D900
 * Callers:
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023DAF8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180078340 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
Microsoft::Diagnostics::SqliteEventStore **__fastcall std::make_unique<Microsoft::Diagnostics::SqliteEventStore,Microsoft::Diagnostics::HeartBeat &,std::wstring &,unsigned long &,unsigned long,unsigned long,unsigned long,std::vector<Microsoft::Diagnostics::StorageBufferType>,std::nullptr_t,0>(
        Microsoft::Diagnostics::SqliteEventStore **a1,
        __int64 a2,
        _QWORD *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        _QWORD *a8,
        Microsoft::Diagnostics::SqliteEventStore *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v13; // r10
  int v14; // r8d
  int v15; // r11d
  int v16; // edx
  __int64 v17; // rax
  __m128i v19; // [rsp+50h] [rbp-18h] BYREF
  Microsoft::Diagnostics::SqliteEventStore **v20; // [rsp+70h] [rbp+8h] BYREF

  v20 = a1;
  v13 = (Microsoft::Diagnostics::SqliteEventStore *)operator new(0xC0uLL);
  a9 = v13;
  v20 = 0LL;
  v14 = *a7;
  v15 = *a6;
  v16 = *a5;
  v17 = a3[2];
  if ( a3[3] >= 8uLL )
    a3 = (_QWORD *)*a3;
  v19.m128i_i64[0] = (__int64)a3;
  v19.m128i_i64[1] = v17;
  *a1 = Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
          v13,
          a2,
          &v19,
          *a4,
          v16,
          v15,
          v14,
          a8,
          (__int64 *)&v20);
  return a1;
}
