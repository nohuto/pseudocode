/*
 * XREFs of ?GetObjectReferenceCount@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBAKVScenarioDbObjectType@23@_K@Z @ 0x180132C44
 * Callers:
 *     ?RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z @ 0x180134D20 (-RemoveRefObject@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_K@Z.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?ThrowIfStepNotRow@@YAXJ@Z @ 0x18004F134 (-ThrowIfStepNotRow@@YAXJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ?ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x180131668 (-ConvertScenarioDbObjectTypeToReadRefQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVSc.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180135D14 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::GetObjectReferenceCount(
        __int64 a1,
        unsigned __int16 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rdi
  Microsoft::Diagnostics::SqliteStatement *v6; // rbx
  Microsoft::Diagnostics::SqliteStatement *v7; // rcx
  signed int v8; // eax
  Microsoft::Diagnostics::SqliteStatement *v9; // rcx
  __int64 v10; // rdx
  unsigned int v11; // edi
  int v12; // eax
  _Mtx_t v14; // [rsp+28h] [rbp-20h] BYREF
  char v15; // [rsp+30h] [rbp-18h]
  Microsoft::Diagnostics::SqliteStatement *v16; // [rsp+50h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v14,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadRefQuery(v4, (__int64)&v16, a2);
  v5 = std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
         a1 + 272,
         &v16);
  v16 = *(Microsoft::Diagnostics::SqliteStatement **)v5;
  v6 = v16;
  Microsoft::Diagnostics::SqliteStatement::Bind(v16);
  v7 = *(Microsoft::Diagnostics::SqliteStatement **)v5;
  *((_DWORD *)v7 + 2) = 0;
  v8 = sqlite3_step(*(_QWORD *)v7);
  if ( v8 > 0 )
    v8 = (unsigned __int16)v8 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v8);
  v9 = *(Microsoft::Diagnostics::SqliteStatement **)v5;
  v10 = *(unsigned int *)(*(_QWORD *)v5 + 8LL);
  *((_DWORD *)v9 + 2) = v10 + 1;
  v11 = sqlite3_column_int(*(_QWORD *)v9, v10);
  *((_DWORD *)v6 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v6);
  if ( v15 )
  {
    v12 = _Mtx_unlock(v14);
    if ( v12 )
      std::_Throw_C_error(v12);
  }
  return v11;
}
