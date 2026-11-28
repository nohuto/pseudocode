/*
 * XREFs of ?_Change_array@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@AEAAXQEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@2@_K1@Z @ 0x1801B4938
 * Callers:
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800343AC (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ??$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@?$vector@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@V?$allocator@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@$$QEAU2345@@Z @ 0x1801A9D4C (--$emplace_back@UTagDescription@EventTranscriptManager@Diagnostics@Microsoft@@@-$vector@UTagDesc.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

__int64 __fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long>>::_Change_array(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  char *v4; // rbx
  char *v9; // rbp
  __int64 result; // rax

  v4 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v9 = *(char **)(a1 + 8);
    if ( v4 != v9 )
    {
      do
      {
        std::wstring::_Tidy_deallocate((__int64)(v4 + 40));
        std::wstring::_Tidy_deallocate((__int64)(v4 + 8));
        v4 += 72;
      }
      while ( v4 != v9 );
      v4 = *(char **)a1;
    }
    std::_Deallocate(v4, (*(_QWORD *)(a1 + 16) - (_QWORD)v4) / 72LL, 0x48uLL);
  }
  *(_QWORD *)a1 = a2;
  result = 9 * a4;
  *(_QWORD *)(a1 + 8) = a2 + 72 * a3;
  *(_QWORD *)(a1 + 16) = a2 + 72 * a4;
  return result;
}
