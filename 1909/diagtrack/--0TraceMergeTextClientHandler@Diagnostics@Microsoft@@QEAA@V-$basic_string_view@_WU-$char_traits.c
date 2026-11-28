/*
 * XREFs of ??0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N00@Z @ 0x180198628
 * Callers:
 *     ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@0@$$QEA_NAEAY00$$CB_WAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1801984C0 (--$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEAV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler(
        __int64 a1,
        const void **a2,
        char a3,
        const void **a4,
        const void **a5)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::TraceMergeTextClientHandler::`vftable';
  std::wstring::wstring(a1 + 8, a2);
  *(_BYTE *)(a1 + 40) = a3;
  std::wstring::wstring(a1 + 48, a4);
  std::wstring::wstring(a1 + 80, a5);
  return a1;
}
