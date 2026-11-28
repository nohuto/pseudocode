/*
 * XREFs of _lambda_3fb84928857bda1f9eb0709377c322f2_::operator() @ 0x18027CA88
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3fb84928857bda1f9eb0709377c322f2__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x18027ECF0 (std--_Func_impl_no_alloc__lambda_3fb84928857bda1f9eb0709377c322f2__std--basic_strin_ea_18027ECF0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003581C (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x180035B28 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18026505C (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 *     ?Status@?$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@impl@winrt@@QEBA?AUPackageStatus@ApplicationModel@Windows@3@XZ @ 0x18027E594 (-Status@-$consume_Windows_ApplicationModel_IPackage3@UPackage@ApplicationModel@Windows@winrt@@@i.c)
 */

// Hidden C++ exception states: #wind=3
char *__fastcall lambda_3fb84928857bda1f9eb0709377c322f2_::operator()(_QWORD *a1, char *a2)
{
  void (__fastcall ****v3)(_QWORD, void *, __int64 *); // rax
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // r9
  __int64 v5; // rcx
  signed int v6; // eax
  char v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF
  __int64 v10; // [rsp+58h] [rbp+20h] BYREF

  v3 = (void (__fastcall ****)(_QWORD, void *, __int64 *))winrt::impl::consume_Windows_ApplicationModel_IPackage3<winrt::Windows::ApplicationModel::Package>::Status(
                                                            *a1,
                                                            &v10);
  v8 = 0;
  v4 = *v3;
  v5 = 0LL;
  v9 = 0LL;
  if ( v4 )
  {
    (**v4)(v4, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackageStatus2>::value, &v9);
    v5 = v9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 48LL))(v5, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( v9 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, v8);
  if ( v10 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v10);
  return a2;
}
