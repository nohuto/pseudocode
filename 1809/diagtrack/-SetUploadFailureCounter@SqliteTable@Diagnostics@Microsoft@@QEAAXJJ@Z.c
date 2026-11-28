/*
 * XREFs of ?SetUploadFailureCounter@SqliteTable@Diagnostics@Microsoft@@QEAAXJJ@Z @ 0x18005B674
 * Callers:
 *     ?IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z @ 0x18004E0E0 (-IncrementUploadFailCount@SqliteEventStore@Diagnostics@Microsoft@@UEAAXAEBUReadResult@23@_N@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180012B7C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z @ 0x18005977C (-Bind@SqliteStatement@Diagnostics@Microsoft@@AEBAXJ_J@Z.c)
 */

void __fastcall Microsoft::Diagnostics::SqliteTable::SetUploadFailureCounter(Microsoft::Diagnostics::SqliteTable *this)
{
  Microsoft::Diagnostics::SqliteStatement *v1; // rsi
  __int64 v3; // rcx
  signed int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (Microsoft::Diagnostics::SqliteStatement *)*((_QWORD *)this + 8);
  Microsoft::Diagnostics::SqliteStatement::Bind(v1);
  Microsoft::Diagnostics::SqliteStatement::Bind(v1);
  v3 = *((_QWORD *)this + 8);
  *(_DWORD *)(v3 + 8) = 0;
  v4 = sqlite3_step(*(_QWORD *)v3);
  if ( v4 > 0 )
    v4 = (unsigned __int16)v4 | 0x87AF0000;
  if ( v4 != -2018574235 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      487LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\sqlitetable.cpp",
      (const char *)0x80070585LL);
  *((_DWORD *)v1 + 2) = 0;
  sqlite3_reset(*(_QWORD *)v1);
}
