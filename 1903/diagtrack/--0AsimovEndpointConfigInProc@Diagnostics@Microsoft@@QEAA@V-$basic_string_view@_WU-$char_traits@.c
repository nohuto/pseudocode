/*
 * XREFs of ??0AsimovEndpointConfigInProc@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18022E280
 * Callers:
 *     ??$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV45@$0A@@std@@YA?AV?$unique_ptr@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@U?$default_delete@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@@std@@@0@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@0@Z @ 0x18006F0CC (--$make_unique@VAsimovEndpointConfigInProc@Diagnostics@Microsoft@@AEBV-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ??$?0Vsz_wstring_view@@X@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBVsz_wstring_view@@AEBV?$allocator@_W@1@@Z @ 0x180036988 (--$-0Vsz_wstring_view@@X@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AE.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::AsimovEndpointConfigInProc(
        __int64 a1,
        const void **a2,
        const void **a3)
{
  *(_QWORD *)a1 = &Microsoft::Diagnostics::AsimovEndpointConfigInProc::`vftable';
  _Mtx_init_in_situ((_Mtx_t)(a1 + 8), 258);
  std::wstring::wstring(a1 + 88, a2);
  std::wstring::wstring(a1 + 120, a3);
  *(_BYTE *)(a1 + 152) = 1;
  return a1;
}
