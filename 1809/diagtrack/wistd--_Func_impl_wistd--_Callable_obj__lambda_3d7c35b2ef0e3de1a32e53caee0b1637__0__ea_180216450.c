/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180216450
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180216190 (-UpdatePersonalizationPolicyForUser@PrivacyEvents@Diagnostics@Microsoft@@AEAAXV-$basic_string_vi.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_3d7c35b2ef0e3de1a32e53caee0b1637__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_wil::RegistryChangeKind_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        _QWORD *a1)
{
  unsigned __int16 *v1; // rdx
  unsigned __int16 *v2; // rax
  __int64 v3; // rcx
  unsigned __int16 *v4[3]; // [rsp+20h] [rbp-18h] BYREF

  v1 = (unsigned __int16 *)(a1 + 2);
  if ( a1[5] >= 8uLL )
    v1 = (unsigned __int16 *)a1[2];
  v2 = (unsigned __int16 *)a1[4];
  v3 = a1[1];
  v4[0] = v1;
  v4[1] = v2;
  Microsoft::Diagnostics::PrivacyEvents::UpdatePersonalizationPolicyForUser(v3, v4);
}
