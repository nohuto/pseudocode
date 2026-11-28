/*
 * XREFs of ??$Next@V?$basic_string_view@DU?$char_traits@D@std@@@std@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@DU?$char_traits@D@std@@@std@@XZ @ 0x180130974
 * Callers:
 *     ??0SqlConnection@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180131D40 (--0SqlConnection@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@.c)
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x180238860 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<std::string_view>(__int64 **a1, __int64 *a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rbp
  __int64 *result; // rax

  v2 = *((_DWORD *)a1 + 4);
  if ( v2 >= *((_DWORD *)a1 + 5) )
  {
    _o_terminate(a1);
    JUMPOUT(0x180130A01LL);
  }
  v5 = 0LL;
  *((_DWORD *)a1 + 4) = v2 + 1;
  v6 = *a1;
  if ( v6 )
    v7 = *v6;
  else
    v7 = 0LL;
  v8 = sqlite3_column_text(v7, v2);
  if ( *a1 )
    v5 = **a1;
  a2[1] = (unsigned int)sqlite3_column_bytes(v5, v2);
  result = a2;
  *a2 = v8;
  return result;
}
