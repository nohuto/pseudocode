/*
 * XREFs of _lambda_32c50648b56b39a89a073e477d6d70a3_::operator() @ 0x180256218
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_32c50648b56b39a89a073e477d6d70a3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x1802587E0 (std--_Func_impl_no_alloc__lambda_32c50648b56b39a89a073e477d6d70a3__std--basic_strin_ea_1802587E0.c)
 * Callees:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x18003DF6C (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ??Bhstring@winrt@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800984F4 (--Bhstring@winrt@@QEBA-AV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@XZ.c)
 *     ?Ticket@?$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSystemIdentity@OnlineId@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUOnlineIdServiceTicket@OnlineId@Authentication@Security@Windows@3@XZ @ 0x180099028 (-Ticket@-$consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity@UIOnlineIdSys.c)
 *     ?Token@?$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@Core@Web@Authentication@Security@Windows@winrt@@@impl@winrt@@QEBA?AUhstring@3@XZ @ 0x1800D4C4C (-Token@-$consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse@UIWebTokenResponse@C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_32c50648b56b39a89a073e477d6d70a3_::operator()(_QWORD **a1, __int64 a2)
{
  _QWORD *v3; // rax
  HSTRING *v4; // rax
  __m128i v5; // xmm1
  PCWSTR v7; // [rsp+28h] [rbp-20h] BYREF
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF
  __int64 v9; // [rsp+58h] [rbp+10h]
  HSTRING v10; // [rsp+60h] [rbp+18h] BYREF

  v9 = a2;
  v3 = winrt::impl::consume_Windows_Security_Authentication_OnlineId_IOnlineIdSystemIdentity<winrt::Windows::Security::Authentication::OnlineId::IOnlineIdSystemIdentity>::Ticket(
         *a1,
         &v8);
  v4 = (HSTRING *)winrt::impl::consume_Windows_Security_Authentication_Web_Core_IWebTokenResponse<winrt::Windows::Security::Authentication::Web::Core::IWebTokenResponse>::Token(
                    v3,
                    &v10);
  v5 = *(__m128i *)winrt::hstring::operator std::wstring_view(v4, &v7);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 7LL;
  *(_WORD *)a2 = 0;
  std::wstring::assign((char *)a2, (const void *)v5.m128i_i64[0], _mm_srli_si128(v5, 8).m128i_u64[0]);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v10);
  if ( v8 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v8);
  return a2;
}
