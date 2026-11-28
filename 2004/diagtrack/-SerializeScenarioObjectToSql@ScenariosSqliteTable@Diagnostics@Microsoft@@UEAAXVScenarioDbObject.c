/*
 * XREFs of ?SerializeScenarioObjectToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAXVScenarioDbObjectType@23@AEBVIScenarioSerializable@23@@Z @ 0x18006B050
 * Callers:
 *     <none>
 * Callees:
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z @ 0x18006A88C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJAEBVJsonBuilder@@@Z.c)
 *     ?AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z @ 0x18006B230 (-AddRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAXVScenarioDbObjectType@23@_K@Z.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x18006B2EC (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18007D994 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18007DE3C (-BindCol@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z @ 0x18007F198 (--0SqliteBoundStatement@Diagnostics@Microsoft@@QEAA@PEAUsqlite3_stmt@@K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeScenarioObjectToSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v6; // r14
  std::_Mutex_base *v7; // rsi
  __int64 v8; // rcx
  __int64 *v9; // rdx
  __int64 *v10; // rdi
  __int64 *v11; // rcx
  unsigned int *v12; // rdi
  void **p_lpMem; // [rsp+38h] [rbp-29h] BYREF
  int v14; // [rsp+40h] [rbp-21h]
  __int64 v15; // [rsp+58h] [rbp-9h]
  char v16; // [rsp+60h] [rbp-1h]
  void *lpMem; // [rsp+68h] [rbp+7h] BYREF
  int v18; // [rsp+70h] [rbp+Fh]
  int v19; // [rsp+74h] [rbp+13h]
  char v20; // [rsp+78h] [rbp+17h]
  _BYTE v21[40]; // [rsp+80h] [rbp+1Fh] BYREF
  unsigned __int16 v22; // [rsp+D8h] [rbp+77h] BYREF

  v4 = a2;
  v6 = (**(__int64 (__fastcall ***)(__int64))a3)(a3);
  if ( (unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, (unsigned __int16)v4, v6) )
  {
    Microsoft::Diagnostics::ScenariosSqliteTable::AddRefObject(a1, (unsigned __int16)v4, v6);
  }
  else
  {
    v7 = (std::_Mutex_base *)(a1 + 192);
    v15 = a1 + 192;
    std::_Mutex_base::lock((std::_Mutex_base *)(a1 + 192));
    v16 = 1;
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(
      v8,
      &v22,
      (unsigned __int16)v4);
    v9 = *(__int64 **)(a1 + 272);
    v10 = v9;
    v11 = (__int64 *)v9[1];
    if ( !*((_BYTE *)v11 + 25) )
      goto LABEL_11;
    do
    {
      std::_Xout_of_range("invalid map<K, T> key");
      __debugbreak();
      while ( !*((_BYTE *)v11 + 25) )
      {
LABEL_11:
        if ( *((_WORD *)v11 + 16) >= v22 )
        {
          v10 = v11;
          v11 = (__int64 *)*v11;
        }
        else
        {
          v11 = (__int64 *)v11[2];
        }
      }
    }
    while ( v10 == v9 || v22 < *((_WORD *)v10 + 16) );
    lpMem = 0LL;
    v18 = 0;
    v19 = 0;
    v20 = 0;
    p_lpMem = &lpMem;
    v14 = 0;
    (*(void (__fastcall **)(__int64, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(a3, &lpMem, &p_lpMem, 0LL);
    v12 = (unsigned int *)v10[5];
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 1, v6);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 2, v4);
    Microsoft::Diagnostics::SqliteStatement::BindCol((Microsoft::Diagnostics::SqliteStatement *)v12, 3, 1LL);
    Microsoft::Diagnostics::SqliteStatement::BindCol(
      (Microsoft::Diagnostics::SqliteStatement *)v12,
      4LL,
      (const struct JsonBuilder *)&lpMem);
    Microsoft::Diagnostics::SqliteBoundStatement::SqliteBoundStatement(
      (Microsoft::Diagnostics::SqliteBoundStatement *)&p_lpMem,
      *(struct sqlite3_stmt **)v12,
      v12[2]);
    Microsoft::Diagnostics::SqliteBoundStatement::Step(&p_lpMem, v21);
    if ( v21[24] )
      std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v21);
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(&p_lpMem);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    std::_Mutex_base::unlock(v7);
  }
}
