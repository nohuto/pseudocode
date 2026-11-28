/*
 * XREFs of ??$make_unique@VEqualInspector@Diagnostics@Microsoft@@AEAY0CM@$$CBG_N$0A@@std@@YA?AV?$unique_ptr@VEqualInspector@Diagnostics@Microsoft@@U?$default_delete@VEqualInspector@Diagnostics@Microsoft@@@std@@@0@AEAY0CM@$$CBG$$QEA_N@Z @ 0x1801E51B4
 * Callers:
 *     ?PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ @ 0x1801E7C88 (-PopulatePermissions@RunExeWithArgsActionDef@Diagnostics@Microsoft@@CAXXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0EqualInspector@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x1801E6C28 (--0EqualInspector@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::EqualInspector,unsigned short const (&)[44],bool,0>(
        _QWORD *a1,
        __int64 a2,
        _BYTE *a3)
{
  __int64 v5; // r8
  void *v7; // [rsp+30h] [rbp-38h]
  char v8[32]; // [rsp+38h] [rbp-30h] BYREF

  v7 = operator new(0x30uLL);
  std::wstring::wstring(v8, L"-LoadAndRunDiagScript \"%temp%\\RoamDiagLogs\"");
  LOBYTE(v5) = *a3;
  *a1 = Microsoft::Diagnostics::EqualInspector::EqualInspector(v7, v8, v5);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return a1;
}
