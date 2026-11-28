/*
 * XREFs of ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18004741C
 * Callers:
 *     ?HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x18003E4D0 (-HasRemainingData@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NU-$optional@VTriggerPersistence@.c)
 * Callees:
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x1800473DC (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

bool __fastcall Microsoft::Diagnostics::SqliteTable::CheckForRemainingData(__int64 a1, char a2, char a3)
{
  bool v3; // si
  _QWORD *v5; // rbx
  Microsoft::Diagnostics::SqliteStatement *v6; // rdi
  signed int v7; // eax

  v3 = 0;
  if ( a2 )
  {
    if ( a3 )
    {
      v6 = *(Microsoft::Diagnostics::SqliteStatement **)(a1 + 96);
      Microsoft::Diagnostics::SqliteStatement::Bind(v6);
      Microsoft::Diagnostics::SqliteStatement::Bind(v6);
      v5 = *(_QWORD **)(a1 + 96);
    }
    else
    {
      Microsoft::Diagnostics::SqliteStatement::Bind(*(Microsoft::Diagnostics::SqliteStatement **)(a1 + 112));
      v5 = *(_QWORD **)(a1 + 112);
    }
  }
  else if ( a3 )
  {
    Microsoft::Diagnostics::SqliteStatement::Bind(*(Microsoft::Diagnostics::SqliteStatement **)(a1 + 104));
    v5 = *(_QWORD **)(a1 + 104);
  }
  else
  {
    v5 = *(_QWORD **)(a1 + 88);
  }
  v7 = sqlite3_step(*v5);
  if ( v7 > 0 )
    v7 = (unsigned __int16)v7 | 0x87AF0000;
  if ( v7 == -2018574236 )
    v3 = (unsigned int)sqlite3_column_int(*v5, 0LL) != 0;
  sqlite3_reset(*v5);
  return v3;
}
