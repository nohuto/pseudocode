/*
 * XREFs of ?ClearNormalEvents@SqliteTable@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802320BC
 * Callers:
 *     ?ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ @ 0x18022BEA0 (-ClearNormalEvents@SqliteEventStore@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x180042590 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ?Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ @ 0x18006C26C (-Clear@AsimovEventBuffer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ @ 0x180134BE8 (-GetCurrentUsedPageCount@SqlConnection@Diagnostics@Microsoft@@QEAAKXZ.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAJ0@Z @ 0x18022F7B4 (--$Bind@JJ@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAJ0@Z.c)
 *     ?GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPersistence@23@VTriggerLatency@23@VStorageBufferType@23@@Z @ 0x18023317C (-GetPreCompressBuffer@SqliteTable@Diagnostics@Microsoft@@QEAAAEAVAsimovEventBuffer@23@VTriggerPe.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::SqliteTable::ClearNormalEvents(Microsoft::Diagnostics::SqliteStatement **this)
{
  __int64 v2; // rax
  Microsoft::Diagnostics::SqliteStatement *v3; // rbx
  __int64 v4; // r9
  __int64 *v5; // rbx
  __int64 v6; // rax
  Microsoft::Diagnostics::AsimovEventBuffer *PreCompressBuffer; // rax
  __int64 v8; // [rsp+20h] [rbp-40h]
  _BYTE v9[8]; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-30h]
  _BYTE v11[8]; // [rsp+40h] [rbp-20h] BYREF
  std::_Ref_count_base *v12; // [rsp+48h] [rbp-18h]
  char v13; // [rsp+58h] [rbp-8h]
  __int64 v14; // [rsp+70h] [rbp+10h] BYREF
  int v15; // [rsp+78h] [rbp+18h]

  v8 = -2LL;
  LODWORD(v14) = 0;
  v15 = 0;
  v2 = Microsoft::Diagnostics::SqliteStatement::Bind<long,long>(this[9], (__int64)v9);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v2, v11);
  if ( v13 && v12 )
    std::_Ref_count_base::_Decref(v12);
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  v3 = this[1];
  *((double *)v3 + 2) = (double)(int)Microsoft::Diagnostics::SqlConnection::GetCurrentUsedPageCount(v3)
                      * 100.0
                      / (double)*((int *)v3 + 2);
  (*(void (__fastcall **)(Microsoft::Diagnostics::SqliteStatement *))(*(_QWORD *)*this + 144LL))(*this);
  v5 = (__int64 *)this[2];
  v6 = *v5;
  v14 = *v5;
  while ( (__int64 *)v6 != v5 )
  {
    LOBYTE(v4) = *(_BYTE *)(v6 + 32);
    PreCompressBuffer = (Microsoft::Diagnostics::AsimovEventBuffer *)Microsoft::Diagnostics::SqliteTable::GetPreCompressBuffer(
                                                                       this,
                                                                       0LL,
                                                                       0LL,
                                                                       v4,
                                                                       v8);
    Microsoft::Diagnostics::AsimovEventBuffer::Clear(PreCompressBuffer);
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
    v6 = v14;
  }
}
