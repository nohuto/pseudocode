/*
 * XREFs of ?GetSerializedScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AVJsonBuilder@@VScenarioDbObjectType@23@_K@Z @ 0x180132D50
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180044E54 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ThrowIfStepNotRow@@YAXJ@Z @ 0x18004F134 (-ThrowIfStepNotRow@@YAXJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1801312C8 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801315C8 (-ConvertScenarioDbObjectTypeToReadQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScena.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180135D14 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ??0JsonBuilder@@QEAA@PEBX_K_N@Z @ 0x1801EF46C (--0JsonBuilder@@QEAA@PEBX_K_N@Z.c)
 */

// Hidden C++ exception states: #wind=3
JsonBuilder *__fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetSerializedScenarioObjectFromSql(
        __int64 a1,
        JsonBuilder *a2,
        unsigned __int16 a3)
{
  __int64 v6; // rcx
  __int64 v7; // r14
  Microsoft::Diagnostics::SqliteStatement *v8; // rbx
  Microsoft::Diagnostics::SqliteStatement *v9; // rcx
  signed int v10; // eax
  Microsoft::Diagnostics::SqliteStatement *v11; // rcx
  __int64 v12; // rdx
  int v13; // esi
  Microsoft::Diagnostics::SqliteStatement *v14; // r8
  __int64 v15; // rdx
  unsigned __int64 v16; // r15
  Microsoft::Diagnostics::SqliteStatement *v17; // r8
  __int64 v18; // rdx
  const void *v19; // rax
  bool v20; // r9
  int v21; // eax
  _Mtx_t v23; // [rsp+28h] [rbp-30h] BYREF
  char v24; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  Microsoft::Diagnostics::SqliteStatement *v26; // [rsp+60h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v23,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a3) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      1198LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490);
    __debugbreak();
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(v6, (char *)&v26, a3);
  v7 = std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
         a1 + 272,
         &v26);
  v26 = *(Microsoft::Diagnostics::SqliteStatement **)v7;
  v8 = v26;
  Microsoft::Diagnostics::SqliteStatement::Bind(v26);
  v9 = *(Microsoft::Diagnostics::SqliteStatement **)v7;
  *((_DWORD *)v9 + 2) = 0;
  v10 = sqlite3_step(*(_QWORD *)v9);
  if ( v10 > 0 )
    v10 = (unsigned __int16)v10 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v10);
  v11 = *(Microsoft::Diagnostics::SqliteStatement **)v7;
  v12 = *(unsigned int *)(*(_QWORD *)v7 + 8LL);
  *((_DWORD *)v11 + 2) = v12 + 1;
  v13 = sqlite3_column_int(*(_QWORD *)v11, v12);
  v14 = *(Microsoft::Diagnostics::SqliteStatement **)v7;
  v15 = *(unsigned int *)(*(_QWORD *)v7 + 8LL);
  *((_DWORD *)v14 + 2) = v15 + 1;
  v16 = (unsigned int)sqlite3_column_int(*(_QWORD *)v14, v15);
  v17 = *(Microsoft::Diagnostics::SqliteStatement **)v7;
  v18 = *(unsigned int *)(*(_QWORD *)v7 + 8LL);
  *((_DWORD *)v17 + 2) = v18 + 1;
  v19 = (const void *)sqlite3_column_blob(*(_QWORD *)v17, v18);
  if ( a3 != v13 )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      1216LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0xD);
    __debugbreak();
  }
  JsonBuilder::JsonBuilder(a2, v19, v16, v20);
  *((_DWORD *)v8 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v8);
  if ( v24 )
  {
    v21 = _Mtx_unlock(v23);
    if ( v21 )
      std::_Throw_C_error(v21);
  }
  return a2;
}
