/*
 * XREFs of ??$emplace_back@J@?$vector@JV?$allocator@J@std@@@std@@QEAAAEAJ$$QEAJ@Z @ 0x1801A9C58
 * Callers:
 *     ?FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x180047FB0 (-FetchRowsFromTable@SqliteTable@Diagnostics@Microsoft@@AEAAXAEAVSqliteStatement@23@AEAV-$vector@.c)
 *     ?ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x180114BAC (-ParseSelfDiagnosisSubnode@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenario.c)
 *     ?FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV?$vector@JV?$allocator@J@std@@@std@@@Z @ 0x1801AE6B4 (-FetchEventTags@EventTranscriptManager@Diagnostics@Microsoft@@QEAAJPEBGAEAV-$vector@JV-$allocato.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ?_Calculate_growth@?$vector@JV?$allocator@J@std@@@std@@AEBA_K_K@Z @ 0x180049AD0 (-_Calculate_growth@-$vector@JV-$allocator@J@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@W4_TDH_IN_TYPE@@V?$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_IN_TYPE@@_K1@Z @ 0x180135BF8 (-_Change_array@-$vector@W4_TDH_IN_TYPE@@V-$allocator@W4_TDH_IN_TYPE@@@std@@@std@@AEAAXQEAW4_TDH_.c)
 */

__int64 __fastcall std::vector<long>::emplace_back<long>(const void **a1, _DWORD *a2)
{
  char *v4; // rdi
  const void *v5; // rax
  __int64 v6; // rdi
  unsigned __int64 v7; // r15
  char *v8; // rax
  __int64 v9; // rsi
  char *v11; // [rsp+70h] [rbp+18h]

  v4 = (char *)a1[1];
  if ( a1[2] == v4 )
  {
    v6 = (v4 - (_BYTE *)*a1) >> 2;
    if ( v6 == 0x3FFFFFFFFFFFFFFFLL )
      std::_Xlength_error("vector<T> too long");
    v7 = std::vector<long>::_Calculate_growth(a1, v6 + 1);
    v8 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v7, 4uLL);
    v9 = (__int64)v8;
    v11 = v8;
    try
    {
      *(_DWORD *)&v8[4 * v6] = *a2;
      memmove(v8, *a1, (_BYTE *)a1[1] - (_BYTE *)*a1);
    }
    catch ( ... )
    {
      std::_Deallocate(v11, v7, 4uLL);
      throw;
    }
    std::vector<enum _TDH_IN_TYPE>::_Change_array((__int64)a1, v9, v6 + 1, v7);
    v5 = a1[1];
  }
  else
  {
    *(_DWORD *)v4 = *a2;
    a1[1] = (char *)a1[1] + 4;
    v5 = a1[1];
  }
  return (__int64)v5 - 4;
}
