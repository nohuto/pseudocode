/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x18008C1BC
 * Callers:
 *     ?_Destroy@?$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18008C2E0 (-_Destroy@-$_Ref_count_obj@VHttpSession@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x1802485FC (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18024ADA8 (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     __lambda_dd22b49f522cecaf046b5816fab2aca5_::operator()_::_1_::dtor$0 @ 0x1802C744E (__lambda_dd22b49f522cecaf046b5816fab2aca5_--operator()_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x1802C7A1E (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x1802C7A30 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(char **this)
{
  std::wstring::_Tidy_deallocate(this + 9);
  std::wstring::_Tidy_deallocate(this + 5);
  std::wstring::_Tidy_deallocate(this);
}
