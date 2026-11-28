/*
 * XREFs of ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x1802580F8
 * Callers:
 *     std::_Invoker_ret_std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t____0_::_Call__lambda_52c512b3d7c85ce66cfb86025b9c4c9f__&___ptr64_ @ 0x180255B50 (std--_Invoker_ret_std--basic_string_wchar_t_std--char_traits_wchar_t__std--allocator_wchar_t____.c)
 *     _lambda_a894479b4d4dfbe2b4165df2b88bb9fe_::operator() @ 0x1802567D0 (_lambda_a894479b4d4dfbe2b4165df2b88bb9fe_--operator().c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003E554 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003E860 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
        void (__fastcall ****a1)(_QWORD, void *, __int64 *),
        _QWORD *a2)
{
  void (__fastcall ***v3)(_QWORD, void *, __int64 *); // r9
  __int64 v4; // rcx
  signed int v5; // eax
  __int64 v7; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v8; // [rsp+48h] [rbp+10h]

  v8 = a2;
  *a2 = 0LL;
  v3 = *a1;
  v4 = 0LL;
  v7 = 0LL;
  if ( v3 )
  {
    (**v3)(v3, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage3>::value, &v7);
    v4 = v7;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 48LL))(v4, a2);
  if ( v5 < 0 )
    winrt::throw_hresult(v5);
  if ( v7 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v7);
  return a2;
}
