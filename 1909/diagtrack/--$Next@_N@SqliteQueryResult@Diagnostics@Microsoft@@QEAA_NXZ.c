/*
 * XREFs of ??$Next@_N@SqliteQueryResult@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180234B5C
 * Callers:
 *     ?CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU?$optional@VTriggerPersistence@Diagnostics@Microsoft@@@better_enums@@U?$optional@VTriggerLatency@Diagnostics@Microsoft@@@5@@Z @ 0x180236ACC (-CheckForRemainingData@SqliteTable@Diagnostics@Microsoft@@QEAA_NU-$optional@VTriggerPersistence@.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180238860 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     <none>
 */

bool __fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<bool>(__int64 a1)
{
  unsigned int v1; // edx
  _QWORD *v2; // rcx

  v1 = *(_DWORD *)(a1 + 16);
  if ( v1 >= *(_DWORD *)(a1 + 20) )
  {
    _o_terminate(a1);
    JUMPOUT(0x180234B8FLL);
  }
  *(_DWORD *)(a1 + 16) = v1 + 1;
  v2 = *(_QWORD **)a1;
  if ( v2 )
    v2 = (_QWORD *)*v2;
  return (unsigned int)sqlite3_column_int(v2) != 0;
}
