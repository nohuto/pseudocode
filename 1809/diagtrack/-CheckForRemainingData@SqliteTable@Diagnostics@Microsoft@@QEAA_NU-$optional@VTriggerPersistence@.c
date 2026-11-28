/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x1800597F4
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18004E000 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  _QWORD *v4; // rbx
  Microsoft::Diagnostics::SqliteStatement *v5; // rdi
  __int64 v6; // rcx
  signed int v7; // eax
  bool v8; // di

  if ( a2 )
  {
    if ( a3 )
    {
      v5 = *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 104);
      Microsoft::Diagnostics::SqliteStatement::Bind(v5);
      Microsoft::Diagnostics::SqliteStatement::Bind(v5);
      v4 = *(_QWORD **)(a1 + 104);
    }
    else
    {
      Microsoft::Diagnostics::SqliteStatement::Bind(*(Microsoft::Diagnostics::SqliteStatement **)(a1 + 120));
      v4 = *(_QWORD **)(a1 + 120);
    }
  }
  else if ( a3 )
  {
    Microsoft::Diagnostics::SqliteStatement::Bind(*(Microsoft::Diagnostics::SqliteStatement **)(a1 + 112));
    v4 = *(_QWORD **)(a1 + 112);
  }
  else
  {
    v4 = *(_QWORD **)(a1 + 96);
  }
  v6 = *v4;
  *((_DWORD *)v4 + 2) = 0;
  v7 = sqlite3_step(v6);
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x87AF0000;
  v8 = v7 == -2018574236 && (unsigned int)sqlite3_column_int(*v4, 0LL) != 0;
  *((_DWORD *)v4 + 2) = 0;
  sqlite3_reset(*v4);
  return v8;
}
