/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180040160
 * Callers:
 *     <none>
 * Callees:
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x1800400D4 (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x180040120 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180041A70 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180042AB0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800721BC (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18007D600 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18007D994 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18007DF74 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x18007F250 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007F510 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18007FAB0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        unsigned __int64 *a4)
{
  Microsoft::Diagnostics::ScenariosSqliteTable *v7; // rdi
  std::_Mutex_base *v8; // rsi
  __int64 *v9; // rdx
  __int64 *v10; // rcx
  __int64 *v11; // rax
  unsigned int v12; // ebx
  __int64 v13; // rcx
  __int64 v14; // rcx
  unsigned int v15; // eax
  bool v16; // r9
  unsigned __int64 v17; // r8
  __int64 v18; // rax
  void **v19; // [rsp+28h] [rbp-29h] BYREF
  int v20; // [rsp+30h] [rbp-21h]
  char *v21; // [rsp+38h] [rbp-19h]
  char v22; // [rsp+40h] [rbp-11h]
  void *lpMem[3]; // [rsp+48h] [rbp-9h] BYREF
  _BYTE v24[8]; // [rsp+60h] [rbp+Fh] BYREF
  std::_Ref_count_base *v25; // [rsp+68h] [rbp+17h]
  _QWORD v26[2]; // [rsp+78h] [rbp+27h] BYREF
  unsigned int v27; // [rsp+88h] [rbp+37h]
  unsigned int v28; // [rsp+8Ch] [rbp+3Bh]
  char v29; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]
  __int64 v31; // [rsp+C0h] [rbp+6Fh] BYREF

  v31 = a2;
  v7 = this;
  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192);
  v21 = (char *)this + 192;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  v22 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(v7, 1LL, a2) )
  {
LABEL_24:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x475,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)v19);
    JUMPOUT(0x180040363LL);
  }
  v9 = (__int64 *)*((_QWORD *)v7 + 34);
  v10 = v9;
  v11 = (__int64 *)v9[1];
  if ( *((_BYTE *)v11 + 25) )
    goto LABEL_21;
  do
  {
    if ( *((_WORD *)v11 + 16) >= 3u )
    {
      v10 = v11;
      v11 = (__int64 *)*v11;
    }
    else
    {
      v11 = (__int64 *)v11[2];
    }
  }
  while ( !*((_BYTE *)v11 + 25) );
  if ( v10 == v9 || *((_WORD *)v10 + 16) > 3u )
  {
LABEL_21:
    std::_Xout_of_range("invalid map<K, T> key");
    goto LABEL_22;
  }
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>(v10[5], v24, &v31);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(v24, v26);
  *a4 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>((__int64)v26);
  v12 = v27;
  if ( v27 >= v28 )
  {
LABEL_23:
    _o_terminate();
    goto LABEL_24;
  }
  ++v27;
  if ( v26[0] )
    v13 = *(_QWORD *)v26[0];
  else
    v13 = 0LL;
  v7 = (Microsoft::Diagnostics::ScenariosSqliteTable *)sqlite3_column_blob(v13, v12);
  v14 = v26[0];
  if ( v26[0] )
    v14 = *(_QWORD *)v26[0];
  v15 = sqlite3_column_bytes(v14, v12);
  v17 = v15;
  if ( !v7 )
  {
LABEL_22:
    if ( !v15 )
      goto LABEL_16;
    goto LABEL_23;
  }
LABEL_16:
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v7, v17, v16);
  v18 = *(_QWORD *)a3;
  v19 = lpMem;
  v20 = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(v18 + 40))(
    a3,
    lpMem,
    &v19);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  if ( v29 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v26);
  if ( v25 )
    std::_Ref_count_base::_Decref(v25);
  std::_Mutex_base::unlock(v8);
}
