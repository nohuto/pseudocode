/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18022B160
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x18006FA24 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1801E15F8 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_1801E15F8.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18022AF80 (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferTy_ea_18022AF80.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022CBC8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        const void **a3,
        int a4,
        int a5,
        int a6,
        int a7,
        __int64 *a8,
        _QWORD *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r15
  _QWORD *v13; // r12
  __int64 v14; // rax
  wil *v15; // rcx
  int v17; // edx
  Microsoft::Diagnostics::SqliteEventStore *v18; // rbx
  _DWORD *v19; // rax
  int v20; // eax
  __int64 v21; // [rsp+0h] [rbp-4C8h] BYREF
  __m128i v22; // [rsp+40h] [rbp-488h] BYREF
  int v23; // [rsp+50h] [rbp-478h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v24; // [rsp+58h] [rbp-470h]
  int v25; // [rsp+60h] [rbp-468h] BYREF
  _QWORD *v26; // [rsp+68h] [rbp-460h]
  __int64 v27; // [rsp+70h] [rbp-458h]
  _BYTE v28[984]; // [rsp+80h] [rbp-448h] BYREF
  __m128i v29[3]; // [rsp+458h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4C8h] [rbp+0h]

  v27 = -2LL;
  v12 = this;
  v24 = this;
  v13 = a9;
  v26 = a9;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8), 258);
  *((_QWORD *)v12 + 11) = a2;
  *((_QWORD *)v12 + 12) = 0LL;
  *((_QWORD *)v12 + 13) = 0LL;
  std::wstring::wstring((__int64)v12 + 112, a3);
  *((_DWORD *)v12 + 36) = a4;
  *((_DWORD *)v12 + 37) = a5;
  *((_DWORD *)v12 + 38) = a6;
  *((_DWORD *)v12 + 39) = a7;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
    (_QWORD *)v12 + 20,
    a8);
  try
  {
    v14 = *a9;
    *a9 = 0LL;
    *((_QWORD *)v12 + 23) = v14;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12, 0);
  }
  catch ( ... )
  {
    v17 = wil::ResultFromCaughtException(v15);
    v23 = v17;
    if ( (int)(v17 + 0x80000000) < 0 || v17 == -2017123582 )
    {
      v18 = v24;
    }
    else
    {
      v22.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v22.m128i_i64[1] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v28,
        (__int128 *)v22.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v22.m128i_i64[0] = (__int64)L"Path";
      v22.m128i_i64[1] = 4LL;
      v18 = v24;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v21 + 128,
        v29,
        &v22,
        (_QWORD *)v24 + 14);
      v22.m128i_i64[0] = (__int64)L"ErrorCode";
      v22.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v28, (__int64)v29, &v22, (__int64)&v23);
      v22 = 0LL;
      v19 = Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
              &v25,
              (__int64)&v22);
      v20 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v28,
              *v19);
      if ( v20 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          64LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v20);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v28);
      v17 = v23;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v18, v17, 0);
    v12 = v24;
    v13 = v26;
  }
  if ( *v13 )
    (**(void (__fastcall ***)(_QWORD, __int64))*v13)(*v13, 1LL);
  return v12;
}
