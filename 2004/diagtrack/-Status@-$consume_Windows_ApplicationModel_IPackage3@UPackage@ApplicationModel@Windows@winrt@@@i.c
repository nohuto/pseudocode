/*
 * XREFs of ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x18029B380
 * Callers:
 *     _lambda_7758fade0ae1c4929658d7fc86ac63bb_::operator() @ 0x180299DD0 (_lambda_7758fade0ae1c4929658d7fc86ac63bb_--operator().c)
 *     std::_Func_impl_no_alloc__lambda_abb7fb7300379f553072943a9aae84b3__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18029C160 (std--_Func_impl_no_alloc__lambda_abb7fb7300379f553072943a9aae84b3__std--basic_strin_ea_18029C160.c)
 * Callees:
 *     ??1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ @ 0x18012C3FC (--1IOnlineIdServiceTicketRequestFactory@OnlineId@Authentication@Security@Windows@winrt@@QEAA@XZ.c)
 *     ?check_hresult@winrt@@YAXUhresult@1@@Z @ 0x18012D61C (-check_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
        void (__fastcall ****a1)(_QWORD, void *, _QWORD **),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, _QWORD **); // r9
  _QWORD *v4; // rcx
  int v5; // eax
  _QWORD *v7; // [rsp+30h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+38h] [rbp+10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = a2;
  v3 = *a1;
  v4 = 0LL;
  v9 = 0LL;
  if ( v3 )
  {
    v8 = 0LL;
    (**v3)(v3, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage3>::value, &v8);
    v4 = v8;
  }
  v7 = v4;
  v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64 *))(*v4 + 48LL))(v4, &v9);
  winrt::check_hresult(v5);
  winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory::~IOnlineIdServiceTicketRequestFactory((winrt::Windows::Security::Authentication::OnlineId::IOnlineIdServiceTicketRequestFactory *)&v7);
  *a2 = v9;
  return a2;
}
