/*
 * XREFs of ??0RegexInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1802485E0
 * Callers:
 *     ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEA_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEA_N@Z @ 0x1802483CC (--$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CB_W$$QEA_N@Z @ 0x18024B760 (--$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA-AV-$unique_pt.c)
 * Callees:
 *     ??0IStringInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180248554 (--0IStringInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@s.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::RegexInspector::RegexInspector(_QWORD *a1, __int128 *a2, char a3)
{
  __int128 v5; // [rsp+20h] [rbp-18h] BYREF

  v5 = *a2;
  Microsoft::Diagnostics::IStringInspector::IStringInspector((__int64)a1, (const void **)&v5, a3);
  *a1 = &Microsoft::Diagnostics::RegexInspector::`vftable';
  return a1;
}
