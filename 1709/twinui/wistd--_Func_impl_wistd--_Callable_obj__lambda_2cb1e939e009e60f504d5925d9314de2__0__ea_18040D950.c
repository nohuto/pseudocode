/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x18040D950
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_NPEAU_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@PEAUWNF_CHANGE_STAMP_STRUCT@0@@Z @ 0x18040CF74 (--$wnf_query_nothrow@U_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA@@@wil@@YAJAEBU_WNF_STATE_NAME@@PEA_N.c)
 *     ?HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z @ 0x18040D264 (-HandleWnf@StoreFrontHelper@@AEAAJJPEBG_NI@Z.c)
 */

void __fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call(
        const _WNF_STATE_NAME *a1,
        __int64 a2,
        __int64 a3,
        wil::WNF_CHANGE_STAMP_STRUCT *a4)
{
  StoreFrontHelper *v4; // rcx
  HRESULT v5; // eax
  bool stateData; // [rsp+30h] [rbp-138h] BYREF
  _WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA stateName; // [rsp+40h] [rbp-128h] BYREF
  void *retaddr; // [rsp+168h] [rbp+0h]

  wil::wnf_query_nothrow<_WNF_LM_PACKAGE_SUSPEND_REQUIRED_DATA>(a1, &stateData, &stateName, a4);
  v5 = StoreFrontHelper::HandleWnf(v4, stateName.Reason, stateName.PackageFullName, 1, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(retaddr, 0x8Eu, "shell\\twinui\\storefronthelper\\lib\\storefronthelper.cpp", v5);
}
