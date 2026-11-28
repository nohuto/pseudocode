/*
 * XREFs of ??$?0AEAY0DM@$$CBGAEAY0N@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DM@$$CBGAEAY0N@$$CBGPEAPEAX@Z @ 0x18003CEBC
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800238E8 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x1800151E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        __int64 a1,
        char *a2,
        char *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // r8

  *(_QWORD *)(a1 + 24) = 7LL;
  v5 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  v6 = -1LL;
  if ( *(_WORD *)a2 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *(_WORD *)&a2[2 * v7] );
  }
  else
  {
    v7 = 0LL;
  }
  std::wstring::assign((void **)a1, a2, v7);
  *(_QWORD *)(a1 + 56) = 7LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_WORD *)(a1 + 32) = 0;
  if ( *(_WORD *)a3 )
  {
    do
      ++v6;
    while ( *(_WORD *)&a3[2 * v6] );
    v5 = v6;
  }
  std::wstring::assign((void **)(a1 + 32), a3, v5);
  return a1;
}
