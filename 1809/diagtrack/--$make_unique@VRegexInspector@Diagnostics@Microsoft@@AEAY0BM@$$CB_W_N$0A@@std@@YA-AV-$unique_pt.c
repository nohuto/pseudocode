/*
 * XREFs of ??$make_unique@VRegexInspector@Diagnostics@Microsoft@@AEAY0BM@$$CB_W_N$0A@@std@@YA?AV?$unique_ptr@VRegexInspector@Diagnostics@Microsoft@@U?$default_delete@VRegexInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0BM@$$CB_W$$QEA_N@Z @ 0x18022FCEC
 * Callers:
 *     ?ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@@Z @ 0x1802314B0 (-ParseFromXml@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingS.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??0RegexInspector@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18022C974 (--0RegexInspector@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std@@@std.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::RegexInspector,wchar_t const (&)[28],bool,0>(
        _QWORD *a1,
        __int64 a2,
        char *a3)
{
  __m128i v6; // [rsp+30h] [rbp-18h] BYREF
  _QWORD *v7; // [rsp+58h] [rbp+10h]

  v7 = operator new(0x30uLL);
  v6.m128i_i64[0] = (__int64)L"^[\"]?%temp%[\"]?[\\\\/].+[\"]?$";
  v6.m128i_i64[1] = 27LL;
  *a1 = Microsoft::Diagnostics::RegexInspector::RegexInspector(v7, &v6, *a3);
  return a1;
}
