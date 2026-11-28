/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@K@Z @ 0x1800693A0
 * Callers:
 *     ?GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAVTenant@23@AEBUReadResult@23@@Z @ 0x18001475C (-GenerateUniqueRowId@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char.c)
 *     _lambda_2a060e8e6002770c7c7173e22e023c38_::operator() @ 0x1800181A8 (_lambda_2a060e8e6002770c7c7173e22e023c38_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1, unsigned int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+4Ah] [rbp-1Eh] BYREF

  v3 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v5, a2);
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
