/*
 * XREFs of _lambda_1d87e5ac551e16bfe152982145c745ea_::operator() @ 0x180280B14
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_1d87e5ac551e16bfe152982145c745ea__std::basic_string_wchar_t_std::char_traits_wchar_t__std::allocator_wchar_t_____::_Do_call @ 0x180282DB0 (std--_Func_impl_no_alloc__lambda_1d87e5ac551e16bfe152982145c745ea__std--basic_strin_ea_180282DB0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18002E1A0 (_guard_dispatch_icall_nop.c)
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z @ 0x18003FBD8 (-throw_hresult@winrt@@YAXUhresult@1@@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ @ 0x18003FEE4 (-unconditional_release_ref@-$com_ptr@UIAgileObject@impl@winrt@@@winrt@@AEAAXXZ.c)
 *     ?FromBool@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_N@Z @ 0x18026920C (-FromBool@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$al.c)
 */

// Hidden C++ exception states: #wind=2
char *__fastcall lambda_1d87e5ac551e16bfe152982145c745ea_::operator()(
        void (__fastcall *****a1)(_QWORD, void *, __int64 *),
        char *a2)
{
  void (__fastcall ****v3)(_QWORD, void *, __int64 *); // rax
  void (__fastcall ***v4)(_QWORD, void *, __int64 *); // r9
  __int64 v5; // rcx
  signed int v6; // eax
  char v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v3 = *a1;
  v8 = 0;
  v4 = *v3;
  v5 = 0LL;
  v9 = 0LL;
  if ( v4 )
  {
    (**v4)(v4, &winrt::impl::guid_storage<winrt::Windows::ApplicationModel::IPackage2>::value, &v9);
    v5 = v9;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v5 + 96LL))(v5, &v8);
  if ( v6 < 0 )
    winrt::throw_hresult(v6);
  if ( v9 )
    winrt::com_ptr<winrt::impl::IAgileObject>::unconditional_release_ref(&v9);
  Microsoft::Diagnostics::Utils::String::FromBool(a2, v8);
  return a2;
}
