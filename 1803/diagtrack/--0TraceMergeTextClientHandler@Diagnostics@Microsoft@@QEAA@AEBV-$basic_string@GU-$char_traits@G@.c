/*
 * XREFs of ??0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N00@Z @ 0x18014171C
 * Callers:
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x180141620 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180003BB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring(a1 + 8, a2);
  *(_BYTE *)(a1 + 40) = a3;
  std::wstring::wstring(a1 + 48, a4);
  std::wstring::wstring(a1 + 80, a5);
  return a1;
}
