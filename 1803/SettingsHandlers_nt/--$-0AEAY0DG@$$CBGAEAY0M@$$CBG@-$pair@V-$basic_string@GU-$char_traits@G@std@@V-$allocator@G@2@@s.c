/*
 * XREFs of ??$?0AEAY0DG@$$CBGAEAY0M@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DG@$$CBGAEAY0M@$$CBGPEAPEAX@Z @ 0x18001EDCC
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x18009ED18 (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000A890 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(
        _QWORD *a1,
        __int64 a2,
        _WORD *a3)
{
  std::wstring::wstring(a1, L"SystemSettings_Accessibility_Braille_TableType_Grade2");
  std::wstring::wstring(a1 + 4, a3);
  return a1;
}
