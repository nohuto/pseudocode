/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180088C90
 * Callers:
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKAEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@V?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33AEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEAV?$unique_ptr@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@U?$default_delete@VSevilleEventStoreUsageCallback@Diagnostics@Microsoft@@@std@@@0@@Z @ 0x180187268 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basic_string@_WU-.c)
 *     ??$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAKKKKV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@6@$$T$0A@@std@@YA?AV?$unique_ptr@VSqliteEventStore@Diagnostics@Microsoft@@U?$default_delete@VSqliteEventStore@Diagnostics@Microsoft@@@std@@@0@AEAVHeartBeat@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEAK$$QEAK33$$QEAV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@0@$$QEA$$T@Z @ 0x18023EDD0 (--$make_unique@VSqliteEventStore@Diagnostics@Microsoft@@AEAVHeartBeat@23@AEAV-$basi_ea_18023EDD0.c)
 * Callees:
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180013DB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180088C64 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x18008A4C0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ?_Buy_raw@?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@AEAAX_K@Z @ 0x1800E7A70 (-_Buy_raw@-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Dia.c)
 *     ??1?$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U?$default_delete@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180151670 (--1-$unique_ptr@VAgentScenarioObjectStorage@Diagnostics@Microsoft@@U-$default_delete@VAgentScena.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=9
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        __int64 *a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v11; // r14
  __int64 *v12; // r15
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  _BYTE *v15; // r9
  _BYTE *v16; // rdx
  _BYTE *v17; // rcx
  _BYTE *v18; // r8
  __int64 v19; // rax
  wil *v20; // rcx
  int v22; // edx
  Microsoft::Diagnostics::SqliteEventStore *v23; // rbx
  int v24; // eax
  char v25; // [rsp+20h] [rbp-498h]
  char v26; // [rsp+28h] [rbp-490h]
  _BYTE v27[64]; // [rsp+0h] [rbp-4B8h] BYREF
  __m128i v28; // [rsp+40h] [rbp-478h] BYREF
  int v29; // [rsp+50h] [rbp-468h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v30; // [rsp+58h] [rbp-460h]
  __int64 v31; // [rsp+60h] [rbp-458h] BYREF
  __int64 *v32; // [rsp+68h] [rbp-450h]
  _BYTE v33[984]; // [rsp+70h] [rbp-448h] BYREF
  _OWORD v34[3]; // [rsp+448h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+4B8h] [rbp+0h]

  v11 = this;
  v30 = this;
  v12 = a9;
  v32 = a9;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  *((_QWORD *)v11 + 11) = a2;
  *((_QWORD *)v11 + 12) = 0LL;
  *((_QWORD *)v11 + 13) = 0LL;
  std::wstring::wstring((char *)v11 + 112);
  *((_DWORD *)v11 + 36) = a4;
  *((_DWORD *)v11 + 37) = a5;
  *((_DWORD *)v11 + 38) = a6;
  *((_DWORD *)v11 + 39) = a7;
  v13 = (_QWORD *)((char *)v11 + 160);
  *((_QWORD *)v11 + 20) = 0LL;
  *((_QWORD *)v11 + 21) = 0LL;
  *((_QWORD *)v11 + 22) = 0LL;
  v14 = a8[1];
  if ( *a8 != v14 )
  {
    std::vector<Microsoft::Diagnostics::StorageBufferType>::_Buy_raw((char *)v11 + 160, v14 - *a8);
    v15 = (_BYTE *)*v13;
    v16 = (_BYTE *)*a8;
    v17 = (_BYTE *)*v13;
    v18 = (_BYTE *)(a8[1] - *a8);
    if ( *a8 > a8[1] )
      v18 = 0LL;
    if ( v18 )
    {
      do
        *v17++ = *v16++;
      while ( (_BYTE *)(v17 - v15) != v18 );
    }
    *((_QWORD *)v11 + 21) = v17;
  }
  try
  {
    v19 = *a9;
    *a9 = 0LL;
    *((_QWORD *)v11 + 23) = v19;
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v11, 0);
  }
  catch ( ... )
  {
    v22 = wil::ResultFromCaughtException(v20);
    v29 = v22;
    if ( (int)(v22 + 0x80000000) < 0 || v22 == -2017123582 )
    {
      v23 = v30;
    }
    else
    {
      v28.m128i_i64[0] = (__int64)L"SqliteEventStore_StorageCreationFailed";
      v28.m128i_i64[1] = 38LL;
      v26 = 0;
      v25 = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        (unsigned int)v27 + 112,
        (unsigned int)v27 + 64,
        0x1000000,
        0,
        v25,
        v26,
        0);
      v28.m128i_i64[0] = (__int64)L"Path";
      v28.m128i_i64[1] = 4LL;
      v23 = v30;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<std::wstring>(
        (unsigned int)v27 + 112,
        v34,
        &v28,
        (_QWORD *)v30 + 14);
      v28.m128i_i64[0] = (__int64)L"ErrorCode";
      v28.m128i_i64[1] = 9LL;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddField<long>(v33, v34, &v28, &v29);
      v28 = 0LL;
      Microsoft::Diagnostics::Utils::Enum::MakeEnumSet<Microsoft::Diagnostics::PersistSyntheticOptions>(&v31, &v28);
      v24 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent((Microsoft::Diagnostics::IAsimovEvent *)v33);
      if ( v24 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x40,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v24);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v33);
      v22 = v29;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v23, v22, 0);
    v11 = v30;
    v12 = v32;
  }
  std::unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>::~unique_ptr<Microsoft::Diagnostics::AgentScenarioObjectStorage>(v12);
  return v11;
}
