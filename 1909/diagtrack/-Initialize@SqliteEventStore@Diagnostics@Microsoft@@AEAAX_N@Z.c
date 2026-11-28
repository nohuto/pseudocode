/*
 * XREFs of ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAX_N@Z @ 0x180231A88
 * Callers:
 *     ??0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@KKKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@5@V?$unique_ptr@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@U?$default_delete@VIUsageChangedCallback@IEventStore@Diagnostics@Microsoft@@@std@@@5@@Z @ 0x180230020 (--0SqliteEventStore@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@V-$basic_string_view@_WU-$char_.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z @ 0x180232070 (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@UEAAXJ_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B974 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131D40 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ??4?$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U?$default_delete@VSqlConnection@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180132350 (--4-$unique_ptr@VSqlConnection@Diagnostics@Microsoft@@U-$default_delete@VSqlConnection@Diagnosti.c)
 *     ?sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z @ 0x1801383A4 (-sqlite_close_wrapper@wilp@@YAXPEAUsqlite3@@@Z.c)
 *     ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802306C8 (--1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z @ 0x1802324A4 (-SetWalMode@SqlConnection@Diagnostics@Microsoft@@QEAAXKK@Z.c)
 *     ??0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHeartBeat@12@KKKAEBV?$vector@VStorageBufferType@Diagnostics@Microsoft@@V?$allocator@VStorageBufferType@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180236048 (--0SqliteTable@Diagnostics@Microsoft@@QEAA@AEAVSqliteEventStore@12@AEAVSqlConnection@12@AEAVHear.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SqliteEventStore::Initialize(
        Microsoft::Diagnostics::SqliteEventStore *this,
        char a2)
{
  void *v4; // rax
  char *v5; // r8
  __int64 v6; // rcx
  wilp **v7; // rbx
  struct sqlite3 *v8; // rdx
  __int64 v9; // rax
  unsigned int v10; // r8d
  Microsoft::Diagnostics::SqliteTable *v11; // rbx
  Microsoft::Diagnostics::SqliteTable **v12; // rcx
  void **v13; // rdx
  Microsoft::Diagnostics::SqliteTable *v14; // rdi
  _QWORD v15[2]; // [rsp+50h] [rbp-28h] BYREF
  void *v16; // [rsp+80h] [rbp+8h] BYREF

  v4 = operator new(0x40uLL);
  v16 = v4;
  v5 = (char *)this + 112;
  if ( *((_QWORD *)this + 17) >= 8uLL )
    v5 = (char *)*((_QWORD *)this + 14);
  v6 = *((_QWORD *)this + 16);
  v15[0] = v5;
  v15[1] = v6;
  v16 = (void *)Microsoft::Diagnostics::SqlConnection::SqlConnection((__int64)v4, (__int64)v15, a2);
  std::unique_ptr<Microsoft::Diagnostics::SqlConnection>::operator=((wilp ***)this + 12, (wilp ***)&v16);
  v7 = (wilp **)v16;
  if ( v16 )
  {
    std::wstring::_Tidy_deallocate((__int64)v16 + 32);
    if ( *v7 )
      wilp::sqlite_close_wrapper(*v7, v8);
    operator delete(v7);
  }
  v16 = operator new(0x80uLL);
  v9 = Microsoft::Diagnostics::SqliteTable::SqliteTable(
         (Microsoft::Diagnostics::SqliteTable *)v16,
         *((_DWORD *)this + 37),
         *((_DWORD *)this + 38),
         *((_DWORD *)this + 39),
         (__int64)this + 160);
  v11 = (Microsoft::Diagnostics::SqliteTable *)v9;
  v12 = (Microsoft::Diagnostics::SqliteTable **)((char *)this + 104);
  v13 = &v16;
  if ( (void **)((char *)this + 104) != &v16 )
  {
    v11 = 0LL;
    v14 = *v12;
    *v12 = (Microsoft::Diagnostics::SqliteTable *)v9;
    if ( !v14 )
      goto LABEL_12;
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v14, (struct sqlite3_stmt *)&v16);
    operator delete(v14);
    v9 = 0LL;
  }
  if ( v9 )
  {
    Microsoft::Diagnostics::SqliteTable::~SqliteTable(v11, (struct sqlite3_stmt *)v13);
    operator delete(v11);
  }
LABEL_12:
  Microsoft::Diagnostics::SqlConnection::SetWalMode(
    *((Microsoft::Diagnostics::SqlConnection **)this + 12),
    (unsigned int)v13,
    v10);
  Microsoft::Diagnostics::SqliteEventStore::EnforceEventStoreMaxSize((Microsoft::Diagnostics::SqlConnection **)this);
}
