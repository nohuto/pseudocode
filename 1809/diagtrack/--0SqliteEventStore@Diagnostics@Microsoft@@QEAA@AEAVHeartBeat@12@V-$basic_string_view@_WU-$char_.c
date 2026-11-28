/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x18004BF4C
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x1800859A0 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x1801D72E8 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_1801D72E8.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18004BA0C (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18004E174 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        __m128i *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        _QWORD *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r15
  _QWORD *v13; // r12
  __m128i v14; // xmm1
  __int64 v15; // rax
  wil *v16; // rcx
  unsigned int v18; // edx
  Microsoft::Diagnostics::HeartBeat **v19; // rbx
  _DWORD *v20; // rax
  __int64 v21; // r8
  const char *v22; // r9
  int v23; // eax
  __int64 v24; // [rsp+0h] [rbp-408h] BYREF
  __m128i v25; // [rsp+40h] [rbp-3C8h] BYREF
  unsigned int v26; // [rsp+50h] [rbp-3B8h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v27; // [rsp+58h] [rbp-3B0h]
  _QWORD *v28; // [rsp+60h] [rbp-3A8h]
  __int64 v29; // [rsp+68h] [rbp-3A0h]
  __int128 v30; // [rsp+70h] [rbp-398h] BYREF
  _BYTE v31[784]; // [rsp+80h] [rbp-388h] BYREF
  __m128i v32[4]; // [rsp+390h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+408h] [rbp+0h]

  v29 = -2LL;
  v12 = this;
  v27 = this;
  v13 = a9;
  v28 = a9;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8), 258);
  *((_QWORD *)v12 + 11) = a2;
  *((_QWORD *)v12 + 12) = 0LL;
  *((_QWORD *)v12 + 13) = 0LL;
  v14 = *a3;
  v25.m128i_i64[0] = (__int64)v12 + 112;
  *((_QWORD *)v12 + 16) = 0LL;
  *((_QWORD *)v12 + 17) = 7LL;
  *((_WORD *)v12 + 56) = 0;
  std::wstring::assign((char *)v12 + 112, (const void *)v14.m128i_i64[0], _mm_srli_si128(v14, 8).m128i_u64[0]);
  *((_DWORD *)v12 + 36) = a4;
  *((_DWORD *)v12 + 37) = a5;
  *((_DWORD *)v12 + 38) = a6;
  *((_DWORD *)v12 + 39) = a7;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
    (_QWORD *)v12 + 20,
    a8);
  try
  {
    v15 = *a9;
    *a9 = 0LL;
    *((_QWORD *)v12 + 23) = v15;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12, 0);
  }
  catch ( ... )
  {
    v18 = wil::ResultFromCaughtException(v16);
    v26 = v18;
    if ( (int)(v18 + 0x80000000) < 0 || v18 == -2017123582 )
    {
      v19 = (Microsoft::Diagnostics::HeartBeat **)v27;
    }
    else
    {
      v25.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v25.m128i_i64[1] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v31,
        (__int128 *)v25.m128i_i8,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v25.m128i_i64[0] = (__int64)L"Path";
      v25.m128i_i64[1] = 4LL;
      v19 = (Microsoft::Diagnostics::HeartBeat **)v27;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v24 + 128,
        v32,
        &v25,
        (_QWORD *)v27 + 14);
      v25.m128i_i64[0] = (__int64)L"ErrorCode";
      v25.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v31, (__int64)v32, &v25, (__int64)&v26);
      v30 = 0LL;
      v20 = (_DWORD *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                        (unsigned __int64)&v25,
                        (unsigned __int8 **)&v30);
      v23 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (Microsoft::Diagnostics::AsimovSyntheticEvent *)v31,
              *v20,
              v21,
              v22);
      if ( v23 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          64LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v23);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v31);
      v18 = v26;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v19, v18, 0);
    v12 = v27;
    v13 = v28;
  }
  if ( *v13 )
    (**(void (__fastcall ***)(_QWORD, __int64))*v13)(*v13, 1LL);
  return v12;
}
