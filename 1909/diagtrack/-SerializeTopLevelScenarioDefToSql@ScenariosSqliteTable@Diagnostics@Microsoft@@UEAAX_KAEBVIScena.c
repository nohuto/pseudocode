/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x180136D10
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180041C94 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Bind@AEA_KAEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K0AEAVJsonBuilder@@@Z @ 0x180130534 (--$Bind@AEA_KAEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundSta.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180132C98 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180133214 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801372FC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801381CC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v5; // rcx
  Microsoft::Diagnostics::SqliteStatement **v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  std::_Ref_count_base *v9[2]; // [rsp+48h] [rbp-29h] BYREF
  _Mtx_t v10; // [rsp+68h] [rbp-9h] BYREF
  char v11; // [rsp+70h] [rbp-1h]
  void *lpMem; // [rsp+78h] [rbp+7h] BYREF
  int v13; // [rsp+80h] [rbp+Fh]
  int v14; // [rsp+84h] [rbp+13h]
  char v15; // [rsp+88h] [rbp+17h]
  _BYTE v16[8]; // [rsp+90h] [rbp+1Fh] BYREF
  std::_Ref_count_base *v17; // [rsp+98h] [rbp+27h]
  char v18; // [rsp+A8h] [rbp+37h]
  __int64 v19; // [rsp+E0h] [rbp+6Fh] BYREF
  char v20; // [rsp+E8h] [rbp+77h] BYREF
  __int64 v21; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = a2;
  v21 = (**(__int64 (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u, v21) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v10,
      (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v5, &v20, 1u);
    v6 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                       (char *)this + 272,
                                                       &v20);
    lpMem = 0LL;
    v13 = 0;
    v14 = 0;
    v15 = 0;
    v9[0] = (std::_Ref_count_base *)&lpMem;
    LODWORD(v9[1]) = 0;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, std::_Ref_count_base **, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      v9,
      0LL);
    v7 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &,unsigned __int64 &,JsonBuilder &>(
           *v6,
           (__int64)v9,
           &v21,
           (__int64)&v19,
           (__int64)&lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v7, v16);
    if ( v18 && v17 )
      std::_Ref_count_base::_Decref(v17);
    if ( v9[1] )
      std::_Ref_count_base::_Decref(v9[1]);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    if ( v11 )
    {
      v8 = _Mtx_unlock(v10);
      if ( v8 )
        std::_Throw_C_error(v8);
    }
  }
}
