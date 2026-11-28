/*
 * XREFs of ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x180136DB0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003793C (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K$$QEAG$$QEAIAEAVJsonBuilder@@@Z @ 0x1801309FC (--$Bind@AEA_KGIAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatem.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x180132F2C (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x180133088 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180133604 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x1801385BC (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801FA1C0 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rcx
  Microsoft::Diagnostics::SqliteStatement **v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  void *lpMem; // [rsp+38h] [rbp-39h] BYREF
  int v12; // [rsp+40h] [rbp-31h]
  int v13; // [rsp+44h] [rbp-2Dh]
  char v14; // [rsp+48h] [rbp-29h]
  std::_Ref_count_base *v15[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v16; // [rsp+78h] [rbp+7h] BYREF
  _Mtx_t v17; // [rsp+80h] [rbp+Fh] BYREF
  char v18; // [rsp+88h] [rbp+17h]
  __int64 v19; // [rsp+90h] [rbp+1Fh]
  _BYTE v20[8]; // [rsp+98h] [rbp+27h] BYREF
  std::_Ref_count_base *v21; // [rsp+A0h] [rbp+2Fh]
  char v22; // [rsp+B0h] [rbp+3Fh]
  unsigned __int16 v23; // [rsp+E8h] [rbp+77h] BYREF
  int v24; // [rsp+F0h] [rbp+7Fh] BYREF

  v19 = -2LL;
  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  v16 = v6;
  if ( Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a2, v6) )
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, a2, v6);
  }
  else
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v17,
      (struct _Mtx_internal_imp_t *)(a1 + 192));
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v7, (char *)&v23, a2);
    v8 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                       a1 + 272,
                                                       &v23);
    lpMem = 0LL;
    v12 = 0;
    v13 = 0;
    v14 = 0;
    v15[0] = (std::_Ref_count_base *)&lpMem;
    LODWORD(v15[1]) = 0;
    (*(void (__fastcall **)(__int64, void **, std::_Ref_count_base **, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      v15,
      0LL);
    v24 = 1;
    v23 = a2;
    v9 = Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &,unsigned short,unsigned int,JsonBuilder &>(
           *v8,
           (__int64)v15,
           &v16,
           &v23,
           (__int64)&v24,
           (__int64)&lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, v20);
    if ( v22 && v21 )
      std::_Ref_count_base::_Decref(v21);
    if ( v15[1] )
      std::_Ref_count_base::_Decref(v15[1]);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    if ( v18 )
    {
      v10 = _Mtx_unlock(v17);
      if ( v10 )
        std::_Throw_C_error(v10);
    }
  }
}
