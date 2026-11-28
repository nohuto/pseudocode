/*
 * XREFs of ??0ProxySourceMutable@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180078884
 * Callers:
 *     ??$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@std@@YA?AV?$unique_ptr@VProxySourceMutable@Diagnostics@Microsoft@@U?$default_delete@VProxySourceMutable@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18007A5F4 (--$make_unique@VProxySourceMutable@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_traits@_W.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180040D48 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::ProxySourceMutable::ProxySourceMutable(__int64 a1, const void **a2)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::ProxySourceMutable::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  std::wstring::wstring(a1 + 88, a2);
  return a1;
}
