/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18003D310
 * Callers:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x1800798A8 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x1802AD69A (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18003D640 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18003E07C (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800469C0 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180049670 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1801096E0 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801110D0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18016E508 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F0E40 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801FAC44 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180267D0C (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026C4C8 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        int a2,
        char a3)
{
  std::_Mutex_base *v6; // rbx
  unsigned int v7; // edx
  Microsoft::Diagnostics::SqliteTable *v8; // rcx
  __int64 v9; // rcx
  char *v10; // rsi
  char *v11; // rax
  void *appended; // rax
  _QWORD *v13; // rax
  int v14; // eax
  unsigned int v15; // r12d
  __int64 v16; // rax
  __int64 v17; // rsi
  char *v18; // rsi
  __int64 v19; // rcx
  char *v20; // rax
  int v21; // eax
  __int64 v22; // rax
  int v23; // eax
  const char *v24; // r9
  int v25[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v26; // [rsp+30h] [rbp-98h] BYREF
  char *v27; // [rsp+40h] [rbp-88h]
  _QWORD Src[4]; // [rsp+48h] [rbp-80h] BYREF
  int v29; // [rsp+68h] [rbp-60h]
  __int64 v30; // [rsp+70h] [rbp-58h]
  _WORD v31[8]; // [rsp+78h] [rbp-50h] BYREF
  __m128i si128; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v27 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180332325);
  v8 = (Microsoft::Diagnostics::SqliteTable *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v8 )
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v8, v7);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 96, 0LL);
  *(_QWORD *)&v26 = 0LL;
  try
  {
    std::wstring::wstring(Src, word_1802EBAA0);
    v29 = 0x200000;
    v30 = 0LL;
    v9 = *((_QWORD *)this + 16);
    if ( v9 )
    {
      if ( a2 != -2017123582 )
      {
        v10 = (char *)this + 112;
        v11 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v11 = *(char **)v10;
        *(_QWORD *)v25 = v11;
        *(_QWORD *)&v25[2] = v9;
        appended = (void *)Microsoft::Diagnostics::WideStringStream::AppendString(Src);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db");
        v13 = Src;
        if ( Src[3] >= 8uLL )
          v13 = (_QWORD *)Src[0];
        *(_QWORD *)v25 = v13;
        *(_QWORD *)&v25[2] = Src[2];
        v14 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(v25, &v26);
        v15 = v26;
        if ( v14 < 0 )
          v15 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        v31[0] = 0;
        v16 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v10 = *(char **)v10;
        *(_QWORD *)v25 = v10;
        *(_QWORD *)&v25[2] = v16;
        std::wstring::assign<std::wstring_view,void>(v31);
        memset(v25, 0, sizeof(v25));
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v31);
        if ( !a3 )
        {
          v17 = *((_QWORD *)this + 11);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v25, v17 + 56);
          ++*(_DWORD *)(v17 + 276);
          ++*(_DWORD *)(v17 + 272);
          *(_QWORD *)(v17 + 296) += v15;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v25);
        }
        std::wstring::_Tidy_deallocate(v31);
      }
      if ( !a3 )
      {
        v26 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v18 = (char *)this + 112;
        v19 = *((_QWORD *)this + 16);
        v20 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v20 = *(char **)v18;
        *(_QWORD *)v25 = v20;
        *(_QWORD *)&v25[2] = v19;
        v21 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v25, &v26);
        if ( v21 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v21,
            v25[0]);
          __debugbreak();
        }
        v26 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v22 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v18 = *(char **)v18;
        *(_QWORD *)v25 = v18;
        *(_QWORD *)&v25[2] = v22;
        v23 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v25, &v26);
        if ( v23 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v23,
            v25[0]);
          __debugbreak();
        }
      }
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this, 1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xFA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v24);
    JUMPOUT(0x1802AA66ALL);
  }
  std::wstring::_Tidy_deallocate(Src);
  std::_Mutex_base::unlock(v6);
}
