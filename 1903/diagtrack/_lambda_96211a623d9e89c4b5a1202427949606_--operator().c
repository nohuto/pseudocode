/*
 * XREFs of _lambda_96211a623d9e89c4b5a1202427949606_::operator() @ 0x1800184E8
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt::Windows::Foundation::IAsyncOperation_winrt::Windows::Security::Authentication::OnlineId::OnlineIdSystemTicketResult___::_Do_call @ 0x1800186B0 (std--_Func_impl_no_alloc__lambda_96211a623d9e89c4b5a1202427949606__winrt--Windows--_ea_1800186B0.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x180050420 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ??$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@?$factory_cache_entry@UOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@winrt@@UIOnlineIdServiceTicketRequestFactory@23456@@impl@winrt@@QEAA?AUOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@2@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@Z @ 0x1800C090C (--$call@AEAV_lambda_5fe50cbf69b04d335444108b0c061a32_@@@-$factory_cache_entry@UOnlineIdServiceTi.c)
 *     ??0hstring@param@winrt@@QEAA@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800C0E50 (--0hstring@param@winrt@@QEAA@AEBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall lambda_96211a623d9e89c4b5a1202427949606_::operator()(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rdi
  __int64 v5; // rcx
  int v6; // eax
  __int64 v8; // [rsp+30h] [rbp-31h] BYREF
  _QWORD v9[4]; // [rsp+38h] [rbp-29h] BYREF
  HSTRING string[4]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING v11[4]; // [rsp+78h] [rbp+17h] BYREF

  v9[2] = -2LL;
  v9[3] = a2;
  v4 = *(_QWORD **)a1;
  winrt::param::hstring::hstring(string, *(PCWSTR *)(a1 + 8));
  winrt::param::hstring::hstring(v11, (PCWSTR)(*(_QWORD *)(a1 + 8) + 32LL));
  v9[0] = string;
  v9[1] = v11;
  winrt::impl::factory_cache_entry<winrt::Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest,winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory>::call<_lambda_5fe50cbf69b04d335444108b0c061a32_ &>(
    v5,
    &v8,
    v9);
  *a2 = 0LL;
  v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *))(*(_QWORD *)*v4 + 48LL))(*v4, v8, a2);
  if ( v6 < 0 )
    winrt::throw_hresult((unsigned int)v6);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v8);
  return a2;
}
