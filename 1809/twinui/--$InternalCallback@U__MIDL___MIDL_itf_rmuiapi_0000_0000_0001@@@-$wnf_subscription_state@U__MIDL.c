/*
 * XREFs of ??$InternalCallback@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@?$wnf_subscription_state@U__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@@details@wil@@QEAAXPEBU__MIDL___MIDL_itf_rmuiapi_0000_0000_0001@@K@Z @ 0x1803D4F6C
 * Callers:
 *     _lambda_dc3ad9fec6cb575fa2e06de538cb349e_::_lambda_invoker_cdecl_ @ 0x1803D4E80 (_lambda_dc3ad9fec6cb575fa2e06de538cb349e_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x1800EFE44 (-FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18010EAA4 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>::InternalCallback<__MIDL___MIDL_itf_rmuiapi_0000_0000_0001>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 12 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x17CF,
             (unsigned int)"internal\\sdk\\inc\\wil\\resource.h",
             (const char *)0x8000FFFFLL,
             (int)"Inconsistent state data size in WNF callback",
             v5);
  v4 = *(_QWORD *)(a1 + 120);
  if ( !v4 )
    wil::details::in1diag3::FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
