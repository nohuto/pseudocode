/*
 * XREFs of ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x180180034
 * Callers:
 *     ?InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x18018952C (-InitializeInProc@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 *     ?InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z @ 0x180189E20 (-InitializeInProcAgent@LifetimeManager@Diagnostics@Microsoft@@QEAAXAEBUInProcInitConfig@123@@Z.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180074AC0 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x180078314 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18015D514 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall std::make_unique<Microsoft::Diagnostics::ProxySourceMutable,std::wstring const &,0>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rax
  __m128i v7; // [rsp+20h] [rbp-18h] BYREF

  v4 = operator new(0x78uLL);
  v5 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v7.m128i_i64[0] = (__int64)a2;
  v7.m128i_i64[1] = v5;
  *v4 = &Microsoft::Diagnostics::ProxySourceMutable::`vftable';
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(v4 + 1));
  std::wstring::wstring(v4 + 11, &v7);
  *a1 = v4;
  return a1;
}
