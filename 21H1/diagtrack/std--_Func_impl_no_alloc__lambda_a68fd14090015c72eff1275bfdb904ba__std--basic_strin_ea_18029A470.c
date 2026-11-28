/*
 * XREFs of std::_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029A470
 * Callers:
 *     <none>
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18012FB14 (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x180130D2C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x1802873BC (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
char **__fastcall std::_Func_impl_no_alloc__lambda_a68fd14090015c72eff1275bfdb904ba__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call(
        __int64 a1,
        char **a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // r9
  __int64 v4; // rcx
  int v5; // eax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF
  char **v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v3 = **(void (__fastcall *****)(_QWORD, void *, __int64 *))(a1 + 8);
  v4 = 0LL;
  if ( v3 )
  {
    v7 = 0LL;
    (**v3)(v3, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage2>::value, &v7);
    v4 = v7;
  }
  v9 = v4;
  v5 = (*(__int64 (__fastcall **)(__int64, char ***))(*(_QWORD *)v4 + 80LL))(v4, &v8);
  winrt::check_hresult(v5);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v9);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, (char)v8);
  return a2;
}
