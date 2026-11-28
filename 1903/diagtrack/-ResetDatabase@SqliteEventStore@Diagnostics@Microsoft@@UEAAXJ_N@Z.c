/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18022D1B0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$31 @ 0x18022B317 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$31.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BCDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800351D8 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180038B28 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgKeywordOn @ 0x18003C88C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18003C8B4 (_TlgWrite.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800427D8 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801336A4 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180138794 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801492FC (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x180200C00 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18022B808 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18022CBC8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023BBE4 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        unsigned int a2,
        char a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  struct sqlite3_stmt *v8; // rdx
  const struct _TlgProvider_t *v10; // rcx
  const GUID *v11; // r8
  const GUID *v12; // r9
  Microsoft::Diagnostics::SqliteTable *v13; // rdi
  wilp **v14; // rdi
  struct sqlite3 *v15; // rdx
  __int64 v16; // r8
  const char *v17; // r9
  __int64 v18; // rax
  char **v19; // rdi
  char *v20; // rcx
  _QWORD *appended; // rax
  _QWORD *v22; // rax
  int FileSize; // eax
  unsigned int v24; // r14d
  char *v25; // rdx
  char **v26; // rdi
  char *v27; // rcx
  __int64 v28; // rax
  int v29; // eax
  char *v30; // rcx
  __int64 v31; // rax
  int v32; // eax
  int v33; // eax
  const char *v34; // r9
  __int128 v35; // [rsp+30h] [rbp-B8h] BYREF
  __int128 v36; // [rsp+40h] [rbp-A8h] BYREF
  __int64 v37; // [rsp+50h] [rbp-98h]
  char *v38; // [rsp+58h] [rbp-90h]
  _QWORD Src[6]; // [rsp+60h] [rbp-88h] BYREF
  char pData[16]; // [rsp+90h] [rbp-58h] BYREF
  __m128i si128; // [rsp+A0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v37 = -2LL;
  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v38 = (char *)this + 8;
  v7 = _Mtx_lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( hProvider > 5u )
  {
    if ( TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
      TlgWrite(v10, &unk_1802E3F5C, v11, v12, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  v13 = (Microsoft::Diagnostics::SqliteTable *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v13 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v13, v8);
    operator delete(v13);
  }
  v14 = (wilp **)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v14 )
  {
    std::wstring::_Tidy_deallocate((__int64)(v14 + 4));
    if ( *v14 )
      wilp::sqlite_close_wrapper(*v14, v15);
    operator delete(v14);
  }
  try
  {
    *(_QWORD *)&v36 = 0LL;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    v18 = *((_QWORD *)this + 16);
    if ( v18 )
    {
      if ( a2 != -2017123582 )
      {
        v19 = (char **)((char *)this + 112);
        v20 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v20 = *v19;
        *(_QWORD *)&v35 = v20;
        *((_QWORD *)&v35 + 1) = v18;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v35, v16, v17);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L"\\EventStore.db");
        v22 = Src;
        if ( Src[3] >= 8uLL )
          v22 = (_QWORD *)Src[0];
        *(_QWORD *)&v35 = v22;
        *((_QWORD *)&v35 + 1) = Src[2];
        FileSize = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize((const void **)&v35, (LARGE_INTEGER *)&v36);
        v24 = v36;
        if ( FileSize < 0 )
          v24 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        *(_WORD *)pData = 0;
        v25 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v25 = *v19;
        std::wstring::assign(pData, v25, *((_QWORD *)this + 16));
        v35 = 0uLL;
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(pData, a2, &v35);
        if ( !a3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseResetEventStoreCounter(
            *((Microsoft::Diagnostics::HeartBeat **)this + 11),
            v24);
        std::wstring::_Tidy_deallocate((__int64)pData);
      }
      if ( !a3 )
      {
        v36 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v26 = (char **)((char *)this + 112);
        v27 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v27 = *v26;
        v28 = *((_QWORD *)this + 16);
        *(_QWORD *)&v35 = v27;
        *((_QWORD *)&v35 + 1) = v28;
        v29 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)&v35, &v36);
        if ( v29 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            227LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v29);
          __debugbreak();
        }
        v36 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v30 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v30 = *v26;
        v31 = *((_QWORD *)this + 16);
        *(_QWORD *)&v35 = v30;
        *((_QWORD *)&v35 + 1) = v31;
        v32 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((const void **)&v35, &v36);
        if ( v32 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            228LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v32);
          __debugbreak();
        }
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this, 1);
    std::wstring::_Tidy_deallocate((__int64)Src);
    v33 = _Mtx_unlock(v6);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xEB,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v34);
    JUMPOUT(0x18022D54FLL);
  }
  if ( v33 )
    std::_Throw_C_error(v33);
}
