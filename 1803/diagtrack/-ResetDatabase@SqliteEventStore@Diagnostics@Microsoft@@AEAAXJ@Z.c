/*
 * XREFs of ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC
 * Callers:
 *     _Microsoft::Diagnostics::SqliteEventStore::SqliteEventStore_::_1_::catch$15 @ 0x18003CFFE (_Microsoft--Diagnostics--SqliteEventStore--SqliteEventStore_--_1_--catch$15.c)
 *     ?GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResult@23@@Z @ 0x18003E2E0 (-GetDataByLatency@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@AEAUReadResul.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18002DBE8 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800356D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     _TlgWrite @ 0x180038CC4 (_TlgWrite.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x1800396D0 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D594 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_J@Z @ 0x18003EC5C (-ReadFileSize@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@st.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x180040054 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 *     ?SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A342C (-SendDatabaseCorruptionReport@WERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A91E0 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::SqliteEventStore::ResetDatabase(
        Microsoft::Diagnostics::SqliteEventStore *this,
        struct sqlite3_stmt *a2,
        const GUID *a3,
        const GUID *a4)
{
  int v4; // r14d
  Microsoft::Diagnostics::SqliteTable *v6; // rdi
  wilp **v7; // rdi
  unsigned int v8; // esi
  unsigned __int64 v9; // r8
  const unsigned __int16 *v10; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  int FileSize; // eax
  int v13; // eax
  __int64 v14; // rdi
  int v15; // eax
  const char *v16; // r9
  UINT32 cData; // [rsp+20h] [rbp-A8h]
  _Mtx_t v18; // [rsp+38h] [rbp-90h] BYREF
  char v19; // [rsp+40h] [rbp-88h]
  _BYTE v20[48]; // [rsp+58h] [rbp-70h] BYREF
  char pData[16]; // [rsp+88h] [rbp-40h] BYREF
  __m128i si128; // [rsp+98h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v4 = (int)a2;
  try
  {
    if ( (unsigned int)hProvider > 5 && (qword_1802D0100 & 0x20) != 0 && (qword_1802D0108 & 0x20) == qword_1802D0108 )
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18022A151, a3, a4, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v6 = (Microsoft::Diagnostics::SqliteTable *)*((_QWORD *)this + 13);
    *((_QWORD *)this + 13) = 0LL;
    if ( v6 )
    {
      Microsoft::Diagnostics::SqliteTable::~SqliteTable(v6, a2);
      operator delete(v6);
    }
    v7 = (wilp **)*((_QWORD *)this + 1);
    *((_QWORD *)this + 1) = 0LL;
    if ( v7 )
    {
      if ( *v7 )
        wilp::sqlite_close_wrapper(*v7, a2);
      operator delete(v7);
    }
    v8 = 0;
    v18 = 0LL;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v20);
    v9 = *((_QWORD *)this + 16);
    if ( v9 )
    {
      v10 = (const unsigned __int16 *)((char *)this + 112);
      if ( *((_QWORD *)this + 17) >= 8uLL )
        v10 = (const unsigned __int16 *)*((_QWORD *)this + 14);
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v20,
                   v10,
                   v9);
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\\EventStore.db", 0xEuLL);
      FileSize = Microsoft::Diagnostics::Utils::FileSystem::ReadFileSize((__int64)v20, (LARGE_INTEGER *)&v18);
      v8 = (unsigned int)v18;
      if ( FileSize < 0 )
        v8 = 0;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      *(_WORD *)pData = 0;
      std::wstring::operator=(pData, (unsigned __int64 *)this + 14);
      Microsoft::Diagnostics::WERLoggerBase::SendDatabaseCorruptionReport(
        (Microsoft::Diagnostics::WERLoggerBase *)pData,
        v4);
      std::wstring::wstring((char *)&v18, L"*.db");
      v13 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)this + 112, (__int64)&v18);
      if ( v13 < 0 )
        wil::details::in1diag3::FailFast_Hr(
          retaddr,
          (void *)0xB3,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
          (const char *)(unsigned int)v13,
          cData);
      std::wstring::_Tidy_deallocate((__int64)&v18);
      std::wstring::_Tidy_deallocate((__int64)pData);
    }
    v14 = *((_QWORD *)this + 12);
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v18,
      (struct _Mtx_internal_imp_t *)(v14 + 40));
    ++*(_DWORD *)(v14 + 252);
    ++*(_DWORD *)(v14 + 248);
    *(_QWORD *)(v14 + 272) += v8;
    if ( v19 )
    {
      v15 = _Mtx_unlock(v18);
      if ( v15 )
        std::_Throw_C_error(v15);
    }
    Microsoft::Diagnostics::SqliteEventStore::Initialize(this);
    std::wstring::_Tidy_deallocate((__int64)v20);
  }
  catch ( ... )
  {
    wil::details::in1diag3::FailFast_CaughtException(
      retaddr,
      (void *)0xBC,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqliteeventstore.cpp",
      v16);
    JUMPOUT(0x18003F074LL);
  }
}
