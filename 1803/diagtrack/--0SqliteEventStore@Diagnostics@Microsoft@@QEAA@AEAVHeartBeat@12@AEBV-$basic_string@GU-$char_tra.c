/*
 * XREFs of ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x18003CE94
 * Callers:
 *     ??0DefaultSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKK@Z @ 0x18003CAD8 (--0DefaultSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$c.c)
 *     ??0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@_N@Z @ 0x180071390 (--0SevilleSqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@AEBV-$basic_string@GU-$c.c)
 *     ?BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801820F8 (-BringUpSystems@AriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@QEAA@AEBV01@@Z @ 0x18003CA2C (--0-$vector@VStorageBufferType@Diagnostics@Microsoft@@V-$allocator@VStorageBufferType@Diagnostic.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
Microsoft::Diagnostics::SqliteEventStore *__fastcall Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore(
        Microsoft::Diagnostics::SqliteEventStore *this,
        __int64 a2,
        __int64 a3,
        int a4,
        int a5,
        int a6,
        int a7,
        _QWORD *a8,
        char a9)
{
  Microsoft::Diagnostics::SqliteEventStore *v12; // r15
  wil *v13; // rcx
  int v15; // eax
  __int64 v16; // r9
  Microsoft::Diagnostics::SqliteEventStore *v17; // rbx
  int v18; // eax
  char v19; // [rsp+20h] [rbp-348h]
  char v20; // [rsp+28h] [rbp-340h]
  int v21; // [rsp+30h] [rbp-338h] BYREF
  Microsoft::Diagnostics::SqliteEventStore *v22; // [rsp+38h] [rbp-330h]
  _QWORD *v23; // [rsp+40h] [rbp-328h] BYREF
  __int128 v24; // [rsp+48h] [rbp-320h] BYREF
  __int64 v25; // [rsp+58h] [rbp-310h]
  _BYTE v26[736]; // [rsp+60h] [rbp-308h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+368h] [rbp+0h]

  v25 = -2LL;
  v12 = this;
  v22 = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::SqliteEventStore::`vftable';
  *((_QWORD *)this + 1) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 16), 258);
  *((_QWORD *)v12 + 12) = a2;
  *((_QWORD *)v12 + 13) = 0LL;
  std::wstring::wstring((__int64)v12 + 112, a3);
  *((_DWORD *)v12 + 36) = a4;
  *((_DWORD *)v12 + 37) = a5;
  *((_DWORD *)v12 + 38) = a6;
  *((_DWORD *)v12 + 39) = a7;
  std::vector<Microsoft::Diagnostics::StorageBufferType>::vector<Microsoft::Diagnostics::StorageBufferType>(
    (_QWORD *)v12 + 20,
    a8);
  *((_BYTE *)v12 + 184) = a9;
  try
  {
    Microsoft::Diagnostics::SqliteEventStore::Initialize(v12);
  }
  catch ( ... )
  {
    v15 = wil::ResultFromCaughtException(v13);
    v21 = v15;
    if ( v15 >= 0 )
    {
      v17 = v22;
    }
    else
    {
      v20 = 0;
      v19 = 0;
      LOBYTE(v16) = 1;
      Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
        v26,
        L"SqliteEventStore_StorageCreationFailed",
        0x800000000000LL,
        v16,
        v19,
        v20);
      v17 = v22;
      v23 = std::wstring::c_str((_QWORD *)v22 + 14);
      std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
        &v24,
        L"Path");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<unsigned short const *>(
        (__int64)v26,
        &v24,
        (__int64 *)&v23);
      std::basic_string_view<unsigned short>::basic_string_view<unsigned short,std::char_traits<unsigned short>>(
        &v24,
        L"ErrorCode");
      Microsoft::Diagnostics::AsimovSyntheticEvent::AddPartCField<long>((__int64)v26, &v24, (__int64)&v21);
      v18 = Microsoft::Diagnostics::AsimovEventSerializer::PersistSyntheticEvent(
              (struct Microsoft::Diagnostics::AsimovSyntheticEvent *)v26,
              1);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          62LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v18);
      Microsoft::Diagnostics::AsimovSyntheticEvent::~AsimovSyntheticEvent((Microsoft::Diagnostics::AsimovSyntheticEvent *)v26);
      v15 = v21;
    }
    Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(v17, v15);
    return v22;
  }
  return v12;
}
