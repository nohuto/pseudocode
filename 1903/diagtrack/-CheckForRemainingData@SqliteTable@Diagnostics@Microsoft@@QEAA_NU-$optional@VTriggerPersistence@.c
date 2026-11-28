/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180231CDC
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18022C9A0 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B38C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ?Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA?AV?$optional@VSqliteQueryResult@Diagnostics@Microsoft@@@std@@XZ @ 0x1801376EC (-Step@SqliteBoundStatement@Diagnostics@Microsoft@@QEAA-AV-$optional@VSqliteQueryResult@Diagnosti.c)
 *     ??$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD@Z @ 0x18022F9F0 (--$Bind@D@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD@Z.c)
 *     ??$Bind@DD@SqliteStatement@Diagnostics@Microsoft@@QEAA?AVSqliteBoundStatement@12@$$QEAD0@Z @ 0x18022FAB8 (--$Bind@DD@SqliteStatement@Diagnostics@Microsoft@@QEAA-AVSqliteBoundStatement@12@$$QEAD0@Z.c)
 *     ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x18022FD6C (--$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=6
bool __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  __int64 *v3; // rax
  __int64 v4; // rbx
  int v5; // edi
  std::_Ref_count_base *v6; // rcx
  _BYTE *v7; // rax
  bool v8; // bl
  __int64 v9; // rax
  _BYTE *v10; // rax
  __int64 v11; // rax
  _BYTE *v12; // rax
  __int64 v13; // rax
  _BYTE *v14; // rax
  std::_Ref_count_base *v16[2]; // [rsp+30h] [rbp-40h] BYREF
  int v17; // [rsp+40h] [rbp-30h]
  _BYTE v18[8]; // [rsp+48h] [rbp-28h] BYREF
  std::_Ref_count_base *v19; // [rsp+50h] [rbp-20h]
  char v20; // [rsp+60h] [rbp-10h]
  _DWORD *v21; // [rsp+A8h] [rbp+38h]

  if ( a2 )
  {
    if ( a3 )
    {
      v11 = Microsoft::Diagnostics::SqliteStatement::Bind<char,char>(
              *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 96),
              (__int64)v16);
      v12 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v11, v18);
      v8 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>((__int64)v12);
      if ( v20 && v19 )
        std::_Ref_count_base::_Decref(v19);
    }
    else
    {
      v13 = Microsoft::Diagnostics::SqliteStatement::Bind<char>(
              *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 112),
              (__int64)v16);
      v14 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v13, v18);
      v8 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>((__int64)v14);
      if ( v20 && v19 )
        std::_Ref_count_base::_Decref(v19);
    }
  }
  else if ( a3 )
  {
    v9 = Microsoft::Diagnostics::SqliteStatement::Bind<char>(
           *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 104),
           (__int64)v16);
    v10 = Microsoft::Diagnostics::SqliteBoundStatement::Step(v9, v18);
    v8 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>((__int64)v10);
    if ( v20 && v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  else
  {
    v3 = *(__int64 **)(a1 + 88);
    v4 = *v3;
    v5 = *((_DWORD *)v3 + 2);
    *(_OWORD *)v16 = 0LL;
    if ( v4 )
    {
      v21 = operator new(0x18uLL);
      v21[2] = 1;
      v21[3] = 1;
      *(_QWORD *)v21 = &std::_Ref_count_obj<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<sqlite3_stmt *,int (sqlite3_stmt *),&int sqlite3_reset(sqlite3_stmt *),wistd::integral_constant<unsigned __int64,0>,sqlite3_stmt *,sqlite3_stmt *,0,std::nullptr_t>>>>::`vftable';
      *((_QWORD *)v21 + 2) = v4;
      v16[0] = (std::_Ref_count_base *)(v21 + 4);
      v6 = v16[1];
      v16[1] = (std::_Ref_count_base *)v21;
      if ( v6 )
        std::_Ref_count_base::_Decref(v6);
    }
    v17 = v5;
    v7 = Microsoft::Diagnostics::SqliteBoundStatement::Step((__int64)v16, v18);
    v8 = Microsoft::Diagnostics::SqliteQueryResult::Next<bool>((__int64)v7);
    if ( v20 && v19 )
      std::_Ref_count_base::_Decref(v19);
  }
  if ( v16[1] )
    std::_Ref_count_base::_Decref(v16[1]);
  return v8;
}
