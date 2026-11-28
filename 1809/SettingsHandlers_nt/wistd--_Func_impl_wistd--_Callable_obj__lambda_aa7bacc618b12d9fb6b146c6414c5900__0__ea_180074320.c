/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_aa7bacc618b12d9fb6b146c6414c5900__0__wistd::details::function_allocator_wistd::_Func_class_void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180074320
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180208FC0 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_aa7bacc618b12d9fb6b146c6414c5900__0__wistd::details::function_allocator_wistd::_Func_class_void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        __int64 a1)
{
  unsigned int v2; // eax
  const char *v3; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 8) + 48LL))(*(_QWORD *)(a1 + 8), 0LL);
  wil::details::in1diag3::Log_IfFailedMsg(
    retaddr,
    (void *)0x6D,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\clipboard\\clipboard.cpp",
    (const char *)v2,
    (int)"Failed to set clipboard history setting.",
    v3);
  *(_BYTE *)(*(_QWORD *)(a1 + 16) + 208LL) = 0;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(
    *(SystemSettings::DataModel::CSettingBase **)(a1 + 16),
    (const unsigned __int16 *)&stru_1802D5BA8);
}
