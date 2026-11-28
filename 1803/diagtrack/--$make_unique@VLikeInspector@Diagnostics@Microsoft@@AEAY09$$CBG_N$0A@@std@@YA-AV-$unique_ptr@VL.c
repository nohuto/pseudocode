/*
 * XREFs of ??$make_unique@VLikeInspector@Diagnostics@Microsoft@@AEAY09$$CBG_N$0A@@std@@YA?AV?$unique_ptr@VLikeInspector@Diagnostics@Microsoft@@U?$default_delete@VLikeInspector@Diagnostics@Microsoft@@@std@@@0@AEAY09$$CBG$$QEA_N@Z @ 0x1801CEB80
 * Callers:
 *     ?Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1801CF920 (-Parse@GetFileActionDef@Diagnostics@Microsoft@@UEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23.c)
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0LikeInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801CEF14 (--0LikeInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloca.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::LikeInspector,unsigned short const (&)[10],bool,0>(
        _QWORD *a1,
        _WORD *a2,
        _BYTE *a3)
{
  __int64 v6; // r8
  void *v8; // [rsp+30h] [rbp-48h]
  char v9[32]; // [rsp+38h] [rbp-40h] BYREF

  v8 = operator new(0x30uLL);
  std::wstring::wstring(v9, a2);
  LOBYTE(v6) = *a3;
  *a1 = Microsoft::Diagnostics::LikeInspector::LikeInspector(v8, v9, v6);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return a1;
}
