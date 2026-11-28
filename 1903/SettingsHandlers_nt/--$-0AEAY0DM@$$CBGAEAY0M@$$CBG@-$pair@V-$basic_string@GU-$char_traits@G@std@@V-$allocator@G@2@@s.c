/*
 * XREFs of ??$?0AEAY0DM@$$CBGAEAY0M@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DM@$$CBGAEAY0M@$$CBGPEAPEAX@Z @ 0x18002100C
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800BFD8C (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(_QWORD *a1)
{
  std::wstring::wstring(a1, L"SystemSettings_Accessibility_Braille_TableType_Computer6Dot");
  std::wstring::wstring(a1 + 4, L"lt-6dot.utb");
  return a1;
}
