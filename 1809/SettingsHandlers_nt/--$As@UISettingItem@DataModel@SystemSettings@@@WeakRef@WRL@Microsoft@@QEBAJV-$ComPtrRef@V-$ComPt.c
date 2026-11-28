/*
 * XREFs of ??$As@UISettingItem@DataModel@SystemSettings@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UISettingItem@DataModel@SystemSettings@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800676D8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_61db768d8566e3422878b80a03112fe4__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18006EF00 (wistd--_Func_impl_wistd--_Callable_obj__lambda_61db768d8566e3422878b80a03112fe4__0__ea_18006EF00.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18006EF80 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f076f0ab9a438a5ebe7d8c8409533a9c__0__ea_18006EF80.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_8fb70ffed1c8156918cf61083037c502__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18006F020 (wistd--_Func_impl_wistd--_Callable_obj__lambda_8fb70ffed1c8156918cf61083037c502__0__ea_18006F020.c)
 *     _lambda_af85e28689b101c63ff8bd2529ac43bf_::operator() @ 0x180071C6C (_lambda_af85e28689b101c63ff8bd2529ac43bf_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e9196621dbe115f34129a94e513e9ea4__const_&___ptr64_::Run @ 0x180073990 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e9196621dbe115f34129a94e513e9ea4__const_-__.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::WeakRef::As<SystemSettings::DataModel::ISettingItem>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_40c037cc_d8bf_489e_8697_d66baa3221bf,
             a2);
  return result;
}
