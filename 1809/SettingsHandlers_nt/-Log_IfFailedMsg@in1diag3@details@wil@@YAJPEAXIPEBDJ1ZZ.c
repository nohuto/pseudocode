/*
 * XREFs of ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180208FC0
 * Callers:
 *     _lambda_96d1c78fdff0ef2905d33f3a545d178f_::operator() @ 0x180071B18 (_lambda_96d1c78fdff0ef2905d33f3a545d178f_--operator().c)
 *     ?SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z @ 0x180073B50 (-SetValue@CClipboardHistoryBoolSetting@DataModel@SystemSettings@@UEAAJ_N@Z.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_aa7bacc618b12d9fb6b146c6414c5900__0__wistd::details::function_allocator_wistd::_Func_class_void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_long_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180074320 (wistd--_Func_impl_wistd--_Callable_obj__lambda_aa7bacc618b12d9fb6b146c6414c5900__0__ea_180074320.c)
 *     ?GetBoolMDMPolicyWrapper@@YA_NPEBG@Z @ 0x18022B228 (-GetBoolMDMPolicyWrapper@@YA_NPEBG@Z.c)
 * Callees:
 *     ?ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z @ 0x180102148 (-ReportFailure_HrMsg@details@wil@@YAXPEAXIPEBD110W4FailureType@2@J1PEAD@Z.c)
 */

__int64 wil::details::in1diag3::Log_IfFailedMsg(
        wil::details::in1diag3 *this,
        unsigned __int16 *a2,
        __int64 a3,
        const char *a4,
        unsigned __int64 a5,
        const char *a6,
        ...)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-38h]
  __int64 retaddr; // [rsp+58h] [rbp+0h]

  v6 = (unsigned int)a4;
  if ( (int)a4 < 0 )
    wil::details::ReportFailure_HrMsg((__int64)this, a2, a3, (__int64)a4, v8, retaddr, 2, (int)a4, a5, (char *)&a6);
  return v6;
}
