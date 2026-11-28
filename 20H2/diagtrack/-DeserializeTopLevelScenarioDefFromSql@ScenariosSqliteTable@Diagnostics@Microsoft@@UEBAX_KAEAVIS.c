/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x18008F570
 * Callers:
 *     <none>
 * Callees:
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x18001F430 (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x18001F7C4 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ??$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@AEA_K@Z @ 0x18001FDA4 (--$Bind@AEA_K@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@AEA_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x180021080 (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180021340 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800218E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x18003D9B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x18003E9F0 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x18008F780 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 *     ??$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ @ 0x18008F7BC (--$Next@_K@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_KXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B89F0 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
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
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // r8
  unsigned int v15; // ebx
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned int v18; // eax
  __int64 v19; // rax
  void **v20; // [rsp+28h] [rbp-29h] BYREF
  int v21; // [rsp+30h] [rbp-21h]
  char *v22; // [rsp+38h] [rbp-19h]
  char v23; // [rsp+40h] [rbp-11h]
  void *lpMem[3]; // [rsp+48h] [rbp-9h] BYREF
  __int64 *v25; // [rsp+60h] [rbp+Fh] BYREF
  std::_Ref_count_base *v26; // [rsp+68h] [rbp+17h]
  _QWORD v27[2]; // [rsp+78h] [rbp+27h] BYREF
  unsigned int v28; // [rsp+88h] [rbp+37h]
  unsigned int v29; // [rsp+8Ch] [rbp+3Bh]
  char v30; // [rsp+90h] [rbp+3Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v7 = this;
  v8 = (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192);
  v22 = (char *)this + 192;
  std::_Mutex_base::lock((Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  v23 = 1;
  if ( !(unsigned __int8)Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)v7, 1u, a2) )
  {
LABEL_24:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x475,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490,
      (unsigned int)v20);
    JUMPOUT(0x18008F773LL);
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
  Microsoft::Diagnostics::SqliteStatement::Bind<unsigned __int64 &>((__int64 *)v10[5], (__int64)&v25);
  Microsoft::Diagnostics::SqliteBoundStatement::Step(&v25, (__int64)v27);
  *a4 = Microsoft::Diagnostics::SqliteQueryResult::Next<unsigned __int64>(v27);
  v15 = v28;
  if ( v28 >= v29 )
  {
LABEL_23:
    _o_terminate(v13, v12, v14);
    goto LABEL_24;
  }
  ++v28;
  if ( v27[0] )
    v16 = *(_QWORD *)v27[0];
  else
    v16 = 0LL;
  v7 = (Microsoft::Diagnostics::ScenariosSqliteTable *)sqlite3_column_blob(v16, v15);
  v17 = v27[0];
  if ( v27[0] )
    v17 = *(_QWORD *)v27[0];
  v18 = sqlite3_column_bytes(v17, v15);
  v14 = v18;
  if ( !v7 )
  {
LABEL_22:
    if ( !v18 )
      goto LABEL_16;
    goto LABEL_23;
  }
LABEL_16:
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v7, v14);
  v19 = *(_QWORD *)a3;
  v20 = lpMem;
  v21 = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(v19 + 40))(
    a3,
    lpMem,
    &v20);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  if ( v30 )
    std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v27);
  if ( v26 )
    std::_Ref_count_base::_Decref(v26);
  std::_Mutex_base::unlock(v8);
}
