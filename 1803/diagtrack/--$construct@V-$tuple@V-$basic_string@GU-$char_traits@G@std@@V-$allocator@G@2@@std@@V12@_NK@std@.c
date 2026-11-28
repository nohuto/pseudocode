/*
 * XREFs of ??$construct@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@AEBQEBGAEBQEBG_NH@?$_Default_allocator_traits@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@std@@@std@@SAXAEAV?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@1@QEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG2$$QEA_N$$QEAH@Z @ 0x18003431C
 * Callers:
 *     ??$emplace_back@AEBQEBGAEBQEBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@std@@@2@@std@@QEAAAEAV?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NK@1@AEBQEBG0$$QEA_N$$QEAH@Z @ 0x1800343AC (--$emplace_back@AEBQEBGAEBQEBG_NH@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall std::_Default_allocator_traits<std::allocator<std::tuple<std::wstring,std::wstring,bool,unsigned long>>>::construct<std::tuple<std::wstring,std::wstring,bool,unsigned long>,unsigned short const * const &,unsigned short const * const &,bool,int>(
        __int64 a1,
        __int64 a2,
        _WORD **a3,
        _WORD **a4,
        _BYTE *a5,
        _DWORD *a6)
{
  *(_DWORD *)a2 = *a6;
  *(_BYTE *)(a2 + 4) = *a5;
  std::wstring::wstring((char *)(a2 + 8), *a4);
  return std::wstring::wstring((char *)(a2 + 40), *a3);
}
