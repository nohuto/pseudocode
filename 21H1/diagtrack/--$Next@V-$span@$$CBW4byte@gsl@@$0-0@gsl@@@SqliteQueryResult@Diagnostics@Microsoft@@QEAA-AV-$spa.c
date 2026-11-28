/*
 * XREFs of ??$Next@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@SqliteQueryResult@Diagnostics@Microsoft@@QEAA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@XZ @ 0x1800E6C30
 * Callers:
 *     ?Read@SqliteTable@Diagnostics@Microsoft@@QEAA?AV?$optional@UReadResult@Diagnostics@Microsoft@@@std@@VTriggerLatency@23@@Z @ 0x1800E8690 (-Read@SqliteTable@Diagnostics@Microsoft@@QEAA-AV-$optional@UReadResult@Diagnostics@Microsoft@@@s.c)
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x1801F26C0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 *     ?GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA?AV?$map@U_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@3@@std@@XZ @ 0x1801F2F60 (-GetAllKnownScenarioIds@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBA-AV-$map@U_GUID@@V-$basi.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::SqliteQueryResult::Next<gsl::span<enum gsl::byte const,-1>>(
        __int64 **a1,
        _QWORD *a2,
        __int64 a3)
{
  unsigned int v3; // edi
  __int64 v6; // r14
  __int64 v7; // rcx
  __int64 v8; // rbp
  unsigned int v9; // eax

  v3 = *((_DWORD *)a1 + 4);
  if ( v3 >= *((_DWORD *)a1 + 5) )
    goto LABEL_10;
  *((_DWORD *)a1 + 4) = v3 + 1;
  v6 = 0LL;
  v7 = *a1 ? **a1 : 0LL;
  v8 = sqlite3_column_blob(v7, v3);
  if ( *a1 )
    v6 = **a1;
  v9 = sqlite3_column_bytes(v6, v3);
  a2[1] = v8;
  *a2 = v9;
  if ( !v8 )
  {
    if ( v9 )
    {
LABEL_10:
      _o_terminate(a1, a2, a3);
      __debugbreak();
      JUMPOUT(0x1800E6CE1LL);
    }
  }
  return a2;
}
