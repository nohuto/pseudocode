/*
 * XREFs of ?_Tidy@?$vector@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@V?$allocator@U?$pair@VScenarioDbObjectType@Diagnostics@Microsoft@@VSqliteStatement@23@@std@@@2@@std@@AEAAXXZ @ 0x180135C14
 * Callers:
 *     ?DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ @ 0x180131DF0 (-DoCaptureState@ScenariosSqliteTable@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z @ 0x180050F40 (-sqlite_finalize_wrapper@wilp@@YAXPEAUsqlite3_stmt@@@Z.c)
 */

void __fastcall std::vector<std::pair<Microsoft::Diagnostics::ScenarioDbObjectType,Microsoft::Diagnostics::SqliteStatement>>::_Tidy(
        __int64 a1,
        struct sqlite3_stmt *a2)
{
  _QWORD *v2; // rbx
  _QWORD *v4; // rsi
  wilp *v5; // rcx

  v2 = *(_QWORD **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD **)(a1 + 8);
    if ( v2 != v4 )
    {
      do
      {
        v5 = (wilp *)v2[1];
        if ( v5 )
          wilp::sqlite_finalize_wrapper(v5, a2);
        v2 += 3;
      }
      while ( v2 != v4 );
      v2 = *(_QWORD **)a1;
    }
    std::_Deallocate<16,0>(v2, (const struct std::nothrow_t *)(24 * ((*(_QWORD *)(a1 + 16) - (_QWORD)v2) / 24LL)));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
