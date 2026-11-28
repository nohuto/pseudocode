/*
 * XREFs of ?SerializeSubtypelessScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180136B70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAIAEAVJsonBuilder@@@Z @ 0x1801306FC (--$Bind@AEA_KIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStateme.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x180132B3C (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180132C98 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180133214 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801381CC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeSubtypelessScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  Microsoft::Diagnostics::SqliteStatement **v8; // rbx
  __int64 v9; // rax
  int v10; // eax
  std::_Ref_count_base *v11[2]; // [rsp+48h] [rbp-29h] BYREF
  _Mtx_t v12; // [rsp+68h] [rbp-9h] BYREF
  char v13; // [rsp+70h] [rbp-1h]
  void *lpMem; // [rsp+78h] [rbp+7h] BYREF
  int v15; // [rsp+80h] [rbp+Fh]
  int v16; // [rsp+84h] [rbp+13h]
  char v17; // [rsp+88h] [rbp+17h]
  _BYTE v18[8]; // [rsp+90h] [rbp+1Fh] BYREF
  std::_Ref_count_base *v19; // [rsp+98h] [rbp+27h]
  char v20; // [rsp+A8h] [rbp+37h]
  int v21; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v22; // [rsp+F0h] [rbp+7Fh] BYREF

  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  v22 = v6;
  if ( Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a2, v6) )
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, a2, v6);
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v12,
      (struct _Mtx_internal_imp_t *)(a1 + 192));
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v7, (char *)&v21, a2);
    v8 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                       a1 + 272,
                                                       &v21);
    lpMem = 0LL;
    v15 = 0;
    v16 = 0;
    v17 = 0;
    v11[0] = (std::_Ref_count_base *)&lpMem;
    LODWORD(v11[1]) = 0;
    (*(void (__fastcall **)(__int64, void **, std::_Ref_count_base **, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      v11,
      0LL);
    v21 = 1;
    v9 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &,unsigned int,JsonBuilder &>(
           *v8,
           (__int64)v11,
           &v22,
           (__int64)&v21,
           (__int64)&lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, v18);
    if ( v20 && v19 )
      std::_Ref_count_base::_Decref(v19);
    if ( v11[1] )
      std::_Ref_count_base::_Decref(v11[1]);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    if ( v13 )
    {
      v10 = _Mtx_unlock(v12);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
}
