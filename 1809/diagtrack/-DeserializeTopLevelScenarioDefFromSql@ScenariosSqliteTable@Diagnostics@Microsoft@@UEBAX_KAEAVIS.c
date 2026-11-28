/*
 * XREFs of ?DeserializeTopLevelScenarioDefFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAX_KAEAVIScenarioSerializable@23@AEA_K@Z @ 0x180131C20
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ThrowIfStepNotRow@@YAXJ@Z @ 0x18004F134 (-ThrowIfStepNotRow@@YAXJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1801312C8 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801315C8 (-ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScena.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180135D14 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeTopLevelScenarioDefFromSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        struct Microsoft::Diagnostics::IScenarioSerializable *a3,
        unsigned __int64 *a4)
{
  __int64 v7; // rcx
  __int64 v8; // rsi
  Microsoft::Diagnostics::SqliteStatement *v9; // rbx
  Microsoft::Diagnostics::SqliteStatement *v10; // rcx
  signed int v11; // eax
  Microsoft::Diagnostics::SqliteStatement *v12; // rcx
  __int64 v13; // rdx
  Microsoft::Diagnostics::SqliteStatement *v14; // rcx
  __int64 v15; // rdx
  unsigned int v16; // edi
  Microsoft::Diagnostics::SqliteStatement *v17; // r8
  __int64 v18; // rdx
  const void *v19; // rax
  bool v20; // r9
  int v21; // eax
  void **v22; // [rsp+30h] [rbp-40h] BYREF
  int v23; // [rsp+38h] [rbp-38h]
  _Mtx_t v24; // [rsp+40h] [rbp-30h] BYREF
  char v25; // [rsp+48h] [rbp-28h]
  void *lpMem[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]
  Microsoft::Diagnostics::SqliteStatement *v28; // [rsp+A0h] [rbp+30h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v24,
    (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      1158LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490);
    __debugbreak();
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(v7, (char *)&v28, 1u);
  v8 = std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
         (char *)this + 272,
         &v28);
  v28 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v9 = v28;
  Microsoft::Diagnostics::SqliteStatement::Bind(v28);
  v10 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  *((_DWORD *)v10 + 2) = 0;
  v11 = sqlite3_step(*(_QWORD *)v10);
  if ( v11 > 0 )
    v11 = (unsigned __int16)v11 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v11);
  v12 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v13 = *(unsigned int *)(*(_QWORD *)v8 + 8LL);
  *((_DWORD *)v12 + 2) = v13 + 1;
  *a4 = sqlite3_column_int64(*(_QWORD *)v12, v13);
  v14 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v15 = *(unsigned int *)(*(_QWORD *)v8 + 8LL);
  *((_DWORD *)v14 + 2) = v15 + 1;
  v16 = sqlite3_column_int(*(_QWORD *)v14, v15);
  v17 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v18 = *(unsigned int *)(*(_QWORD *)v8 + 8LL);
  *((_DWORD *)v17 + 2) = v18 + 1;
  v19 = (const void *)sqlite3_column_blob(*(_QWORD *)v17, v18);
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v19, v16, v20);
  v22 = lpMem;
  v23 = 0;
  (*(void (__fastcall **)(struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***))(*(_QWORD *)a3 + 40LL))(
    a3,
    lpMem,
    &v22);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  *((_DWORD *)v9 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v9);
  if ( v25 )
  {
    v21 = _Mtx_unlock(v24);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
}
