/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@H@Z @ 0x1800A1D28
 * Callers:
 *     _lambda_627ae1e2392e9df3ae24ae8bc2dc1730_::operator() @ 0x1800183A0 (_lambda_627ae1e2392e9df3ae24ae8bc2dc1730_--operator().c)
 *     _lambda_c81ccf01121fb637e87ba3ef25e8fc47_::operator() @ 0x1800184F0 (_lambda_c81ccf01121fb637e87ba3ef25e8fc47_--operator().c)
 *     _lambda_e2f4b031e27aa1fec32f75f943169741_::operator() @ 0x180018A54 (_lambda_e2f4b031e27aa1fec32f75f943169741_--operator().c)
 *     _lambda_f8e35304ec91ff397421cfef0e3609ce_::operator() @ 0x180018CC0 (_lambda_f8e35304ec91ff397421cfef0e3609ce_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ??$?0PEA_WX@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@PEA_W0AEBV?$allocator@_W@1@@Z @ 0x18005C938 (--$-0PEA_WX@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@PEA_W0AEBV-$all.c)
 *     ??$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z @ 0x1800647A0 (--$_UIntegral_to_buff@_WK@std@@YAPEA_WPEA_WK@Z.c)
 */

__int64 __fastcall std::to_wstring(__int64 a1, signed int a2)
{
  _WORD *v3; // rax
  _WORD v5[3]; // [rsp+4Ah] [rbp-1Eh] BYREF

  if ( a2 >= 0 )
  {
    v3 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v5, a2);
  }
  else
  {
    v3 = std::_UIntegral_to_buff<wchar_t,unsigned long>(v5, -a2) - 1;
    *v3 = 45;
  }
  std::wstring::wstring(a1, v3, v5);
  return a1;
}
