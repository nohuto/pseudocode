/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x18008CC70
 * Callers:
 *     ?CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@@Z @ 0x18001B4F8 (-CheckAndHandleCorruption@SqliteEventStore@Diagnostics@Microsoft@@AEAAXAEBVResultException@wil@@.c)
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$10 @ 0x1802B36A7 (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$10.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002A950 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x180032A00 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@X@-$basic_string@_WU-$char_traits@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?reset@?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAVSqlConnection@Diagnostics@Microsoft@@@Z @ 0x18008CFA0 (-reset@-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagn.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x18008DAB8 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800F7520 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180105B90 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180165948 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801F05D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_J@Z @ 0x1801FAAB4 (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_.c)
 *     ??_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1802691FC (--_GSqliteTable@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18026D898 (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJV-$basic_string_view@_W.c)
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
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // rcx
  char *v14; // rsi
  char *v15; // rax
  unsigned __int64 *appended; // rax
  char **v17; // rax
  int v18; // eax
  unsigned int v19; // r12d
  __int64 v20; // rax
  __int64 v21; // rsi
  char *v22; // rsi
  __int64 v23; // rcx
  char *v24; // rax
  int v25; // eax
  __int64 v26; // rax
  int v27; // eax
  const char *v28; // r9
  int v29[4]; // [rsp+20h] [rbp-A8h] BYREF
  __int128 v30; // [rsp+30h] [rbp-98h] BYREF
  char *v31; // [rsp+40h] [rbp-88h]
  char *Src[4]; // [rsp+48h] [rbp-80h] BYREF
  int v33; // [rsp+68h] [rbp-60h]
  __int64 v34; // [rsp+70h] [rbp-58h]
  void *v35[2]; // [rsp+78h] [rbp-50h] BYREF
  __m128i si128; // [rsp+88h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v6 = (Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8);
  v31 = (char *)this + 8;
  std::_Mutex_base::lock((Microsoft::Diagnostics::SqliteEventStore *)((char *)this + 8));
  if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_180334CA8);
  v8 = (Microsoft::Diagnostics::SqliteTable *)*((_QWORD *)this + 13);
  *((_QWORD *)this + 13) = 0LL;
  if ( v8 )
    Microsoft::Diagnostics::SqliteTable::`scalar deleting destructor'(v8, v7);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::reset((char *)this + 96, 0LL);
  *(_QWORD *)&v30 = 0LL;
  try
  {
    std::wstring::wstring(Src, word_1802EF930, v9, v10);
    v33 = 0x200000;
    v34 = 0LL;
    v13 = *((_QWORD *)this + 16);
    if ( v13 )
    {
      if ( a2 != -2017123582 )
      {
        v14 = (char *)this + 112;
        v15 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v15 = *(char **)v14;
        *(_QWORD *)v29 = v15;
        *(_QWORD *)&v29[2] = v13;
        appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                     (unsigned __int64 *)Src,
                     (__m128i *)v29,
                     v11,
                     v12);
        Microsoft::Diagnostics::WideStringStream::operator<<(appended, L"\\EventStore.db");
        v17 = Src;
        if ( Src[3] >= (char *)8 )
          v17 = (char **)Src[0];
        *(_QWORD *)v29 = v17;
        *(char **)&v29[2] = Src[2];
        v18 = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize(v29, &v30);
        v19 = v30;
        if ( v18 < 0 )
          v19 = 0;
        si128 = _mm_load_si128((const __m128i *)&_xmm);
        LOWORD(v35[0]) = 0;
        v20 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v14 = *(char **)v14;
        *(_QWORD *)v29 = v14;
        *(_QWORD *)&v29[2] = v20;
        std::wstring::assign<std::wstring_view,void>(v35, (__m128i *)v29);
        memset(v29, 0, sizeof(v29));
        Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(v35);
        if ( !a3 )
        {
          v21 = *((_QWORD *)this + 11);
          std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(v29, v21 + 56);
          ++*(_DWORD *)(v21 + 276);
          ++*(_DWORD *)(v21 + 272);
          *(_QWORD *)(v21 + 296) += v19;
          std::unique_lock<std::mutex>::~unique_lock<std::mutex>(v29);
        }
        std::wstring::_Tidy_deallocate((char **)v35);
      }
      if ( !a3 )
      {
        v30 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_storageFilePattern;
        v22 = (char *)this + 112;
        v23 = *((_QWORD *)this + 16);
        v24 = (char *)this + 112;
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v24 = *(char **)v22;
        *(_QWORD *)v29 = v24;
        *(_QWORD *)&v29[2] = v23;
        v25 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v29, &v30);
        if ( v25 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF2,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v25,
            v29[0]);
          __debugbreak();
        }
        v30 = *(_OWORD *)&Microsoft::Diagnostics::SqliteEventStore::k_versionHashFilePattern;
        v26 = *((_QWORD *)this + 16);
        if ( *((_QWORD *)this + 17) >= 8uLL )
          v22 = *(char **)v22;
        *(_QWORD *)v29 = v22;
        *(_QWORD *)&v29[2] = v26;
        v27 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(v29, &v30);
        if ( v27 < 0 )
        {
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0xF3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
            (const char *)(unsigned int)v27,
            v29[0]);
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
      v28);
    JUMPOUT(0x1802AF2C6LL);
  }
  std::wstring::_Tidy_deallocate(Src);
  std::_Mutex_base::unlock(v6);
}
