/*
 * XREFs of ??1ProxyOptions@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FD024
 * Callers:
 *     _lambda_dd22b49f522cecaf046b5816fab2aca5_::operator() @ 0x180027580 (_lambda_dd22b49f522cecaf046b5816fab2aca5_--operator().c)
 *     __lambda_dd22b49f522cecaf046b5816fab2aca5_::operator()_::_1_::dtor$0 @ 0x180027978 (__lambda_dd22b49f522cecaf046b5816fab2aca5_--operator()_--_1_--dtor$0.c)
 *     ??0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z @ 0x18002870C (--0HttpSession@Diagnostics@Microsoft@@QEAA@VProxyOptions@12@_KPEAUHttpTimeouts@12@@Z.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$0 @ 0x1800289D0 (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$0.c)
 *     _Microsoft::Diagnostics::HttpSession::HttpSession_::_1_::dtor$1 @ 0x1800289DC (_Microsoft--Diagnostics--HttpSession--HttpSession_--_1_--dtor$1.c)
 * Callees:
 *     ??1?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180002A50 (--1-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::ProxyOptions::~ProxyOptions(Microsoft::Diagnostics::ProxyOptions *this)
{
  std::wstring::~wstring((__int64)this + 72);
  std::wstring::~wstring((__int64)this + 40);
  std::wstring::~wstring((__int64)this);
}
