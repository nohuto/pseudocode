/*
 * XREFs of ??0DefaultSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x18003CAD8
 * Callers:
 *     ??$make_unique@VDefaultSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBKKKK$0A@@std@@YA?AV?$unique_ptr@VDefaultSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VDefaultSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBK$$QEAK33@Z @ 0x18000E10C (--$make_unique@VDefaultSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_stri.c)
 * Callees:
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@V?$initializer_list@VStorageBufferType@Diagnostics@Microsoft@@@1@AEBV?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@1@@Z @ 0x18003CAAC (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_18003CAAC.c)
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@AEAAXXZ @ 0x18003F864 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::DefaultSqliteEventStore::DefaultSqliteEventStore(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7)
{
  __int64 v10[2]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v11[4]; // [rsp+78h] [rbp+Fh] BYREF
  __int16 v12; // [rsp+D0h] [rbp+67h] BYREF
  char v13; // [rsp+D2h] [rbp+69h] BYREF

  v12 = 256;
  v10[0] = (__int64)&v12;
  v10[1] = (__int64)&v13;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(v11, v10);
  Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
    (Microsoft::Diagnostics::SqliteEventStore *)a1,
    a5,
    a6,
    a7,
    (__int64)v11,
    0);
  std::vector<unsigned char>::_Tidy(v11);
  *(_QWORD *)a1 = &Microsoft::Diagnostics::DefaultSqliteEventStore::`vftable';
  *(_DWORD *)(a1 + 192) = 64;
  *(_QWORD *)(a1 + 200) = 0LL;
  *(_DWORD *)(a1 + 208) = a4;
  *(_BYTE *)(a1 + 212) = 0;
  return a1;
}
