/*
 * XREFs of ??$make_unique@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEAY00$$CBGAEAV45@$0A@@std@@YA?AV?$unique_ptr@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@U?$default_delete@VTraceMergeTextClientHandler@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEA_NAEAY00$$CBGAEAV20@@Z @ 0x180141620
 * Callers:
 *     ?SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180143084 (-SaveTraceToFile@Tracer@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000B328 (--2@YAPEAX_K@Z.c)
 *     ??0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N00@Z @ 0x18014171C (--0TraceMergeTextClientHandler@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::TraceMergeTextClientHandler,std::wstring const &,bool,unsigned short const (&)[1],std::wstring &,0>(
        _QWORD *a1,
        int a2,
        _BYTE *a3,
        __int64 a4,
        __int64 a5)
{
  unsigned int v8; // ebx
  int v9; // r8d
  char v11[32]; // [rsp+48h] [rbp-40h] BYREF

  v8 = (unsigned int)operator new(0x70uLL);
  std::wstring::wstring(v11, &pwsz);
  LOBYTE(v9) = *a3;
  *a1 = Microsoft::Diagnostics::TraceMergeTextClientHandler::TraceMergeTextClientHandler(
          v8,
          a2,
          v9,
          (unsigned int)v11,
          a5);
  std::wstring::_Tidy_deallocate((__int64)v11);
  return a1;
}
