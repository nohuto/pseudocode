/*
 * XREFs of ?ClearAll@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x180269F84
 * Callers:
 *     ?ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x180267DA0 (-ClearAllEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180003888 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C358 (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@K@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1800D98C8 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@K@std.c)
 *     ?OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x1801059D0 (-OnUsageChanged@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x1801059FC (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ??1?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18012584C (--1-$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@XZ @ 0x18014E7C0 (--$Bind@$$V@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@XZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearAll(Microsoft::Diagnostics::SqliteTable *this)
{
  __int64 **v2; // rax
  __int64 v3; // rbx
  __int64 *v4; // rbx
  __int64 *v5; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *v6; // rsi
  Microsoft::Diagnostics::AsimovEventBuffer *i; // rdi
  _QWORD v8[3]; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v9[40]; // [rsp+38h] [rbp-30h] BYREF
  __int64 *v10; // [rsp+70h] [rbp+8h] BYREF

  v2 = (__int64 **)Microsoft::Diagnostics::SqliteStatement::Bind<>(
                     *((_QWORD *)this + 10),
                     (Microsoft::Diagnostics::SqliteBoundStatement *)v8);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v2, (__int64)v9);
  std::optional<Microsoft::Diagnostics::SqliteQueryResult>::~optional<Microsoft::Diagnostics::SqliteQueryResult>((__int64)v9);
  std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v8);
  if ( *(_DWORD *)&CallbackContext > 3u && tlgKeywordOn((__int64)&CallbackContext, 32LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (int)&CallbackContext,
      (int)&unk_1803325C4);
  v3 = *((_QWORD *)this + 1);
  *(double *)(v3 + 16) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount((Microsoft::Diagnostics::SqlConnection *)v3)
                       * 100.0
                       / (double)*(int *)(v3 + 8);
  Microsoft::Diagnostics::SqliteEventStore::OnUsageChanged(*(Microsoft::Diagnostics::SqliteEventStore **)this);
  v4 = (__int64 *)*((_QWORD *)this + 2);
  v5 = (__int64 *)*v4;
  v10 = (__int64 *)*v4;
  while ( v5 != v4 )
  {
    v6 = (Microsoft::Diagnostics::AsimovEventBuffer *)v5[6];
    for ( i = (Microsoft::Diagnostics::AsimovEventBuffer *)v5[5];
          i != v6;
          i = (Microsoft::Diagnostics::AsimovEventBuffer *)((char *)i + 168) )
    {
      Microsoft::Diagnostics::AsimovEventBuffer::Clear(i);
    }
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,unsigned long>>>,std::_Iterator_base0>::operator++(&v10);
    v5 = v10;
  }
}
