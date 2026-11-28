/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x1800E43B8
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180178388 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18023EBF0 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_18023EBF0.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18001B7C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18008DAB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x1800E4530 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1801355C8 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1801432B0 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        __m128i *a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        __int64 *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r14
  __int64 *v13; // r15
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  _BYTE *v16; // r9
  _BYTE *v17; // rdx
  _BYTE *v18; // rcx
  _BYTE *v19; // r8
  __int64 v20; // rax
  wil *v21; // rcx
  int v23; // edx
  Microsoft::Diagnostics::SqliteEventStore *v24; // rbx
  unsigned int *v25; // rax
  int v26; // eax
  __int64 v27; // [rsp+0h] [rbp-4B8h] BYREF
  __m128i v28; // [rsp+40h] [rbp-478h] BYREF
  int v29; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v30; // [rsp+58h] [rbp-460h]
  __int64 v31; // [rsp+60h] [rbp-458h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-450h]
  _BYTE v33[984]; // [rsp+70h] [rbp-448h] BYREF
  _OWORD v34[3]; // [rsp+448h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v12 = this;
  v30 = this;
  v13 = a9;
  v32 = a9;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  *((_QWORD *)v12 + 11) = a2;
  *((_QWORD *)v12 + 12) = 0LL;
  *((_QWORD *)v12 + 13) = 0LL;
  std::wstring::wstring((_QWORD *)v12 + 14, a3);
  *((_DWORD *)v12 + 36) = a4;
  *((_DWORD *)v12 + 37) = a5;
  *((_DWORD *)v12 + 38) = a6;
  *((_DWORD *)v12 + 39) = a7;
  v14 = (_QWORD *)((char *)v12 + 160);
  *((_QWORD *)v12 + 20) = 0LL;
  *((_QWORD *)v12 + 21) = 0LL;
  *((_QWORD *)v12 + 22) = 0LL;
  v15 = a8[1];
  if ( *a8 != v15 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw((char *)v12 + 160, v15 - *a8);
    v16 = (_BYTE *)*v14;
    v17 = (_BYTE *)*a8;
    v18 = (_BYTE *)*v14;
    v19 = (_BYTE *)(a8[1] - *a8);
    if ( *a8 > a8[1] )
      v19 = 0LL;
    if ( v19 )
    {
      do
        *v18++ = *v17++;
      while ( (_BYTE *)(v18 - v16) != v19 );
    }
    *((_QWORD *)v12 + 21) = v18;
  }
  try
  {
    v20 = *a9;
    *a9 = 0LL;
    *((_QWORD *)v12 + 23) = v20;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12, 0);
  }
  catch ( ... )
  {
    v23 = wil::ResultFromCaughtException(v21);
    v29 = v23;
    if ( (int)(v23 + 0x80000000) < 0 || v23 == -2017123582 )
    {
      v24 = v30;
    }
    else
    {
      v28.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v28.m128i_i64[1] = 38LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (__int64)v33,
        (__int64)&v28,
        0x1000000LL,
        0x800000000000LL,
        1,
        0,
        0);
      v28.m128i_i64[0] = (__int64)L"Path";
      v28.m128i_i64[1] = 4LL;
      v24 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)&v27 + 112,
        v34,
        &v28,
        (_QWORD *)v30 + 14);
      v28.m128i_i64[0] = (__int64)L"ErrorCode";
      v28.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>((__int64)v33, v34, &v28, (char *)&v29);
      v28 = 0LL;
      v25 = (unsigned int *)Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(
                              &v31,
                              &v28);
      v26 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v33,
              *v25);
      if ( v26 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v26);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
      v23 = v29;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v24, v23, 0);
    v12 = v30;
    v13 = v32;
  }
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v13);
  return v12;
}
