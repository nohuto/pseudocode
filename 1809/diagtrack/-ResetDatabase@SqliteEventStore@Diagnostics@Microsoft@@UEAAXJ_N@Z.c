/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180012FE0
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$37 @ 0x18004C136 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$37.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002960 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180040E68 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800428D8 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800457BC (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180045BD0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18004E174 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x18004E7FC (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x180050A24 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?reset@?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqliteTable@Diagnostics@Microsoft@@@Z @ 0x180050A64 (-reset@-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnosti.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800C1270 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 *     ?IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z @ 0x1801F6F40 (-IncreaseResetEventStoreCounter@HeartBeat@Diagnostics@Microsoft@@QEAAXK@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::HeartBeat **this,
        unsigned int a2,
        char a3)
{
  std::_Mutex_base *v6; // rbx
  const struct _TlgProvider_t *v7; // rcx
  const GUID *v8; // r8
  const GUID *v9; // r9
  __int64 appended; // rax
  int v11; // eax
  unsigned int v12; // r12d
  int v13; // eax
  int v14; // eax
  const char *v15; // r9
  UINT32 cData; // [rsp+20h] [rbp-D8h]
  __int128 v17; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v18; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v19[16]; // [rsp+50h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+60h] [rbp-98h]
  char *v21; // [rsp+68h] [rbp-90h]
  _BYTE Src[48]; // [rsp+70h] [rbp-88h] BYREF
  _WORD pData[8]; // [rsp+A0h] [rbp-58h] BYREF
  __m128i si128; // [rsp+B0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v20 = -2LL;
  v6 = (std::_Mutex_base *)(this + 1);
  v21 = (char *)(this + 1);
  std::_Mutex_base::lock((std::_Mutex_base *)(this + 1));
  if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20uLL) )
    TlgWrite(v7, &unk_1802AA9D0, v8, v9, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  std::unique_ptr<Microsoft::Diagnostics::SqliteTable>::reset(this + 13, 0LL);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset(this + 12, 0LL);
  try
  {
    *(_QWORD *)&v17 = 0LL;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    if ( this[16] )
    {
      if ( a2 != -2017123582 )
      {
        v18 = *(_OWORD *)std::wstring::operator std::wstring_view(this + 14, v19);
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db");
        v18 = *(_OWORD *)std::wstring::operator std::wstring_view(Src, v19);
        v11 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(&v18, &v17);
        v12 = v17;
        if ( v11 < 0 )
          v12 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        pData[0] = 0;
        std::wstring::operator std::wstring_view(this + 14, v19);
        std::wstring::assign(pData);
        v17 = 0uLL;
        v18 = 0uLL;
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(pData, a2, &v18);
        if ( !a3 )
          Microsoft::Diagnostics::HeartBeat::IncreaseResetEventStoreCounter(this[11], v12);
        std::wstring::~wstring((__int64)pData);
      }
      if ( !a3 )
      {
        v18 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v17 = *(_OWORD *)std::wstring::operator std::wstring_view(this + 14, v19);
        v13 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v17, &v18);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xE1,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v13,
            cData);
          __debugbreak();
        }
        v18 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v17 = *(_OWORD *)std::wstring::operator std::wstring_view(this + 14, v19);
        v14 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v17, &v18);
        if ( v14 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xE2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v14,
            cData);
          JUMPOUT(0x1800132B0LL);
        }
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize((Microsoft::Diagnostics::SqliteEventStore *)this, 1);
    std::wstring::~wstring((__int64)Src);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xE9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v15);
    JUMPOUT(0x1800132FCLL);
  }
  std::_Mutex_base::unlock(v6);
}
