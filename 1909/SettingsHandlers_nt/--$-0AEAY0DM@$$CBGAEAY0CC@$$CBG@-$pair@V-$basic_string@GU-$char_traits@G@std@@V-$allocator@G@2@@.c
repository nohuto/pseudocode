/*
 * XREFs of ??$?0AEAY0DM@$$CBGAEAY0CC@$$CBG@?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@QEAA@AEAY0DM@$$CBGAEAY0CC@$$CBGPEAPEAX@Z @ 0x180021280
 * Callers:
 *     ?InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ @ 0x1800C0CCC (-InitializeTableData@CBrailleLogicSingleton@Accessibility@SystemSettings@@AEAAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18000E6D0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::pair<std::wstring,std::wstring>::pair<std::wstring,std::wstring>(_QWORD *a1)
{
  std::wstring::wstring(a1, L"SystemSettings_Accessibility_Braille_TableType_Computer8Dot");
  std::wstring::wstring(a1 + 4, L"computerbraille-no-no-generic.ctb");
  return a1;
}
