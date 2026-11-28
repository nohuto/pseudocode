/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@_K@Z @ 0x18005EF1C
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180033D70 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x180057728 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z @ 0x180058628 (--$_UIntegral_to_buff@_W_K@std@@YAPEA_WPEA_W_K@Z.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1, unsigned __int64 a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+52h] [rbp-16h] BYREF

  v3 = std::_UIntegral_to_buff<wchar_t,unsigned __int64>(v5, a2);
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
