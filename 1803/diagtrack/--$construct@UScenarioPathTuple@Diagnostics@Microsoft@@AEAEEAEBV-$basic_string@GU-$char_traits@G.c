/*
 * XREFs of ??$construct@UScenarioPathTuple@Diagnostics@Microsoft@@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Default_allocator_traits@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@1@QEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F2BD4
 * Callers:
 *     ??$emplace_back@AEAEEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@UScenarioPathTuple@Diagnostics@Microsoft@@V?$allocator@UScenarioPathTuple@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUScenarioPathTuple@Diagnostics@Microsoft@@AEAE$$QEAEAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x1800F2E74 (--$emplace_back@AEAEEAEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@@-$vector@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::ScenarioPathTuple>>::construct<Microsoft::Diagnostics::ScenarioPathTuple,unsigned char &,unsigned char,std::wstring const &>(
        __int64 a1,
        _BYTE *a2,
        _BYTE *a3,
        char *a4,
        __int64 a5)
{
  char v5; // cl

  v5 = *a4;
  *a2 = *a3;
  a2[1] = v5;
  return std::wstring::wstring((__int64)(a2 + 8), a5);
}
