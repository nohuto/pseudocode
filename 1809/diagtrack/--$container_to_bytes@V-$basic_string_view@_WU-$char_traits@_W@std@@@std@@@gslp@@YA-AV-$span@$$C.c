/*
 * XREFs of ??$container_to_bytes@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@gslp@@YA?AV?$span@$$CBW4byte@gsl@@$0?0@gsl@@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005D7F4
 * Callers:
 *     _lambda_ea79aead839df240fb52114d5a5cc7c6_::operator() @ 0x1800139B0 (_lambda_ea79aead839df240fb52114d5a5cc7c6_--operator().c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180062DB0 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K_N@Z @ 0x1800660D4 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801C63B0 (-SetEventCorrelationVector@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ??$narrow@_J_K@gsl@@YA_J_K@Z @ 0x1800588BC (--$narrow@_J_K@gsl@@YA_J_K@Z.c)
 */

__int64 *__fastcall gslp::container_to_bytes<std::wstring_view>(__int64 *a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 v4; // rax
  __int64 v5; // rcx
  bool v6; // sf
  __int64 v7; // rax

  v2 = *(_QWORD *)a2;
  v4 = (__int64)gsl::narrow<__int64,unsigned __int64>(*(gsl::details **)(a2 + 8));
  if ( v4 < 0
    || !v2 && v4
    || (v6 = (v4 & 0x4000000000000000LL) != 0, v7 = 2 * v4, *a1 = v7, v6)
    || (a1[1] = v2) == 0 && v7 )
  {
    _o_terminate(v5);
    JUMPOUT(0x18005D846LL);
  }
  return a1;
}
