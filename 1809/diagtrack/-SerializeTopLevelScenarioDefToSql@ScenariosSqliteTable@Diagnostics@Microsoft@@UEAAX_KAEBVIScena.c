/*
 * XREFs of ?SerializeTopLevelScenarioDefToSql@ScenariosSqliteTable@Diagnostics@Microsoft@@UEAAX_KAEBVIScenarioSerializable@23@@Z @ 0x1801355C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x180040910 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 *     ??$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBuilder@@@Z @ 0x18012FE34 (--$BindImpl@AEA_KAEAVJsonBuilder@@@SqliteStatement@Diagnostics@Microsoft@@AEAAXJAEA_KAEAVJsonBui.c)
 *     ?CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K@Z @ 0x1801312C8 (-CheckObjectExists@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA_NVScenarioDbObjectType@23@_K.c)
 *     ?ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA?AVScenarioDbObjectQuery@EnumDetails@23@VScenarioDbObjectType@23@@Z @ 0x1801317D0 (-ConvertScenarioDbObjectTypeToWriteQuery@ScenariosSqliteTable@Diagnostics@Microsoft@@AEBA-AVScen.c)
 *     ?ThrowIfStepFailed@@YAXJ@Z @ 0x18013574C (-ThrowIfStepFailed@@YAXJ@Z.c)
 *     ?at@?$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@U?$less@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@6@V?$allocator@U?$pair@$$CBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@std@@@std@@@6@@std@@QEBAAEBV?$unique_ptr@VSqliteStatement@Diagnostics@Microsoft@@U?$default_delete@VSqliteStatement@Diagnostics@Microsoft@@@std@@@2@AEBVScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@@Z @ 0x180135D14 (-at@-$map@VScenarioDbObjectQuery@EnumDetails@Diagnostics@Microsoft@@V-$unique_ptr@VSqliteStateme.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F1364 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall Microsoft::Diagnostics::ScenariosSqliteTable::SerializeTopLevelScenarioDefToSql(
        Microsoft::Diagnostics::ScenariosSqliteTable *this,
        __int64 a2,
        const struct Microsoft::Diagnostics::IScenarioSerializable *a3)
{
  __int64 v5; // rcx
  Microsoft::Diagnostics::SqliteStatement **v6; // rbx
  Microsoft::Diagnostics::SqliteStatement *v7; // rdi
  __int64 v8; // rdx
  Microsoft::Diagnostics::SqliteStatement *v9; // rcx
  signed int v10; // eax
  int v11; // eax
  void **p_lpMem; // [rsp+40h] [rbp-40h] BYREF
  int v13; // [rsp+48h] [rbp-38h]
  _Mtx_t v14; // [rsp+50h] [rbp-30h] BYREF
  char v15; // [rsp+58h] [rbp-28h]
  void *lpMem; // [rsp+60h] [rbp-20h] BYREF
  int v17; // [rsp+68h] [rbp-18h]
  int v18; // [rsp+6Ch] [rbp-14h]
  char v19; // [rsp+70h] [rbp-10h]
  __int64 v20; // [rsp+A8h] [rbp+28h] BYREF
  Microsoft::Diagnostics::SqliteStatement *v21; // [rsp+B0h] [rbp+30h] BYREF

  v20 = a2;
  (**(void (__fastcall ***)(const struct Microsoft::Diagnostics::IScenarioSerializable *))a3)(a3);
  if ( !Microsoft::Diagnostics::ScenariosSqliteTable::CheckObjectExists((__int64)this, 1u) )
  {
    std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
      (__int64)&v14,
      (Microsoft::Diagnostics::ScenariosSqliteTable *)((char *)this + 192));
    Microsoft::Diagnostics::ScenariosSqliteTable::ConvertScenarioDbObjectTypeToWriteQuery(v5, (char *)&v21, 1u);
    v6 = (Microsoft::Diagnostics::SqliteStatement **)std::map<Microsoft::Diagnostics::EnumDetails::ScenarioDbObjectQuery,std::unique_ptr<Microsoft::Diagnostics::SqliteStatement>>::at(
                                                       (char *)this + 272,
                                                       &v21);
    lpMem = 0LL;
    v17 = 0;
    v18 = 0;
    v19 = 0;
    p_lpMem = &lpMem;
    v13 = 0;
    (*(void (__fastcall **)(const struct Microsoft::Diagnostics::IScenarioSerializable *, void **, void ***, _QWORD))(*(_QWORD *)a3 + 48LL))(
      a3,
      &lpMem,
      &p_lpMem,
      0LL);
    v21 = *v6;
    v7 = v21;
    Microsoft::Diagnostics::SqliteStatement::Bind(v21);
    Microsoft::Diagnostics::SqliteStatement::BindImpl<unsigned __int64 &,JsonBuilder &>(
      v7,
      v8,
      (__int64)&v20,
      (__int64 *)&lpMem);
    v9 = *v6;
    *((_DWORD *)v9 + 2) = 0;
    v10 = sqlite3_step(*(_QWORD *)v9);
    if ( v10 > 0 )
      v10 = (unsigned __int16)v10 | 0x87AF0000;
    ThrowIfStepFailed((char *)(unsigned int)v10);
    *((_DWORD *)v7 + 2) = 0;
    sqlite3_reset(*(_QWORD *)v7);
    JsonInternal::PodVectorBase::Deallocate(lpMem);
    if ( v15 )
    {
      v11 = _Mtx_unlock(v14);
      if ( v11 )
        std::_Throw_C_error(v11);
    }
  }
}
