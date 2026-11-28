/*
 * XREFs of ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x18026A08C
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180267E00 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C358 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x1800B21B8 (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D98C8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801059D0 (-OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(Microsoft::Diagnostics::SqliteTable *this)
{
  int *v2; // rbx
  __int64 v3; // rbx
  __int64 v4; // r9
  __int64 *v5; // rbx
  __int64 *v6; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rax
  __int64 *v8[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[48]; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = (int *)*((_QWORD *)this + 9);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v2);
  Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v2);
  Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
    (Microsoft::Diagnostics::SqliteBoundStatement *)v8,
    *(struct sqlite3_stmt **)v2,
    v2[2]);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v8, (__int64)v9);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v9);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v8);
  v3 = *((_QWORD *)this + 1);
  *(double *)(v3 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v3)
                       * 100.0
                       / (double)*(int *)(v3 + 8);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*(Microsoft::Diagnostics::SqliteEventStore **)this);
  v5 = (__int64 *)*((_QWORD *)this + 2);
  v6 = (__int64 *)*v5;
  v10 = (__int64 *)*v5;
  while ( v6 != v5 )
  {
    LOBYTE(v4) = *((_BYTE *)v6 + 32);
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       (__int64)this,
                                                                       0,
                                                                       0LL,
                                                                       v4);
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v10);
    v6 = v10;
  }
}
