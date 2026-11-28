/*
 * XREFs of ?DeserializeSubtypelessScenarioObjectFromSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXVScenarioDbObjectType@23@_KAEAVIScenarioSerializable@23@@Z @ 0x180131A70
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
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::DeserializeSubtypelessScenarioObjectFromSql(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v7; // rcx
  __int64 v8; // r14
  Microsoft::Diagnostics::SqliteStatement *v9; // rbx
  Microsoft::Diagnostics::SqliteStatement *v10; // rcx
  signed int v11; // eax
  Microsoft::Diagnostics::SqliteStatement *v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // edi
  Microsoft::Diagnostics::SqliteStatement *v15; // r8
  __int64 v16; // rdx
  const void *v17; // rax
  bool v18; // r9
  int v19; // eax
  void **v20; // [rsp+30h] [rbp-40h] BYREF
  int v21; // [rsp+38h] [rbp-38h]
  _Mtx_t v22; // [rsp+40h] [rbp-30h] BYREF
  char v23; // [rsp+48h] [rbp-28h]
  void *lpMem[4]; // [rsp+50h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  Microsoft::Diagnostics::SqliteStatement *v26; // [rsp+90h] [rbp+20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)&v22,
    (struct _Mtx_internal_imp_t *)(a1 + 192));
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists(a1, a2) )
  {
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      1263LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\scenariossqlitetable.cpp",
      (const char *)0x490);
    __debugbreak();
  }
  Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToReadQuery(v7, (char *)&v26, a2);
  v8 = std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
         a1 + 272,
         &v26);
  v26 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v9 = v26;
  Microsoft::Diagnostics::SqliteStatement::Bind(v26);
  v10 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  *((_DWORD *)v10 + 2) = 0;
  v11 = sqlite3_step(*(_QWORD *)v10);
  if ( v11 > 0 )
    v11 = (unsigned __int16)v11 | 0x87AF0000;
  ThrowIfStepNotRow((char *)(unsigned int)v11);
  v12 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v13 = *(unsigned int *)(*(_QWORD *)v8 + 8LL);
  *((_DWORD *)v12 + 2) = v13 + 1;
  v14 = sqlite3_column_int(*(_QWORD *)v12, v13);
  v15 = *(Microsoft::Diagnostics::SqliteStatement **)v8;
  v16 = *(unsigned int *)(*(_QWORD *)v8 + 8LL);
  *((_DWORD *)v15 + 2) = v16 + 1;
  v17 = (const void *)sqlite3_column_blob(*(_QWORD *)v15, v16);
  JsonBuilder::JsonBuilder((JsonBuilder *)lpMem, v17, v14, v18);
  v20 = lpMem;
  v21 = 0;
  (*(void (__fastcall **)(__int64, void **, void ***))(*(_QWORD *)a4 + 40LL))(a4, lpMem, &v20);
  JsonInternal::PodVectorBase::Deallocate(lpMem[0]);
  *((_DWORD *)v9 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v9);
  if ( v23 )
  {
    v19 = _Mtx_unlock(v22);
    if ( v19 )
      std::_Throw_C_error(v19);
  }
}
