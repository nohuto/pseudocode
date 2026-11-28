/*
 * XREFs of ??1SqliteTable@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003D594
 * Callers:
 *     ??1?$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U?$default_delete@VSqliteTable@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18003D250 (--1-$unique_ptr@VSqliteTable@Diagnostics@Microsoft@@U-$default_delete@VSqliteTable@Diagnostics@M.c)
 *     ??1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ @ 0x18003D4AC (--1SqliteEventStore@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003E584 (-Initialize@SqliteEventStore@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z @ 0x18003EDDC (-ResetDatabase@SqliteEventStore@Diagnostics@Microsoft@@AEAAXJ@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000B828 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@U?$less@VStorageBufferType@Diagnostics@Microsoft@@@5@V?$allocator@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBVStorageBufferType@Diagnostics@Microsoft@@V?$vector@VAsimovEventBuffer@Diagnostics@Microsoft@@V?$allocator@VAsimovEventBuffer@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x18003F990 (-erase@-$_Tree@V-$_Tmap_traits@VStorageBufferType@Diagnostics@Microsoft@@V-$vector@VAsimovEventB.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180040114 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::~SqliteTable(
        Microsoft::Diagnostics::SqliteTable *this,
        struct sqlite3_stmt *a2)
{
  wilp **v2; // rdi
  wilp **v4; // rdi
  wilp **v5; // rdi
  wilp **v6; // rdi
  wilp **v7; // rdi
  wilp **v8; // rdi
  wilp **v9; // rdi
  wilp **v10; // rdi
  wilp **v11; // rdi
  wilp **v12; // rdi
  char v13; // [rsp+30h] [rbp+8h] BYREF

  v2 = (wilp **)*((_QWORD *)this + 14);
  if ( v2 )
  {
    if ( *v2 )
      wilp::sqlite_finalize_wrapper(*v2, a2);
    operator delete(v2);
  }
  v4 = (wilp **)*((_QWORD *)this + 13);
  if ( v4 )
  {
    if ( *v4 )
      wilp::sqlite_finalize_wrapper(*v4, a2);
    operator delete(v4);
  }
  v5 = (wilp **)*((_QWORD *)this + 12);
  if ( v5 )
  {
    if ( *v5 )
      wilp::sqlite_finalize_wrapper(*v5, a2);
    operator delete(v5);
  }
  v6 = (wilp **)*((_QWORD *)this + 11);
  if ( v6 )
  {
    if ( *v6 )
      wilp::sqlite_finalize_wrapper(*v6, a2);
    operator delete(v6);
  }
  v7 = (wilp **)*((_QWORD *)this + 10);
  if ( v7 )
  {
    if ( *v7 )
      wilp::sqlite_finalize_wrapper(*v7, a2);
    operator delete(v7);
  }
  v8 = (wilp **)*((_QWORD *)this + 9);
  if ( v8 )
  {
    if ( *v8 )
      wilp::sqlite_finalize_wrapper(*v8, a2);
    operator delete(v8);
  }
  v9 = (wilp **)*((_QWORD *)this + 8);
  if ( v9 )
  {
    if ( *v9 )
      wilp::sqlite_finalize_wrapper(*v9, a2);
    operator delete(v9);
  }
  v10 = (wilp **)*((_QWORD *)this + 7);
  if ( v10 )
  {
    if ( *v10 )
      wilp::sqlite_finalize_wrapper(*v10, a2);
    operator delete(v10);
  }
  v11 = (wilp **)*((_QWORD *)this + 6);
  if ( v11 )
  {
    if ( *v11 )
      wilp::sqlite_finalize_wrapper(*v11, a2);
    operator delete(v11);
  }
  v12 = (wilp **)*((_QWORD *)this + 5);
  if ( v12 )
  {
    if ( *v12 )
      wilp::sqlite_finalize_wrapper(*v12, a2);
    operator delete(v12);
  }
  std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::StorageBufferType,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>,std::less<Microsoft::Diagnostics::StorageBufferType>,std::allocator<std::pair<Microsoft::Diagnostics::StorageBufferType const,std::vector<Microsoft::Diagnostics::AsimovEventBuffer>>>,0>>::erase(
    (char *)this + 8,
    &v13,
    **((_QWORD **)this + 1));
  std::_Deallocate(*((char **)this + 1), 1uLL, 0x40uLL);
}
