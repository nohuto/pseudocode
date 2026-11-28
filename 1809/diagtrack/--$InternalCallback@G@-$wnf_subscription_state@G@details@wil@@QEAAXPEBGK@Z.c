/*
 * XREFs of ??$InternalCallback@G@?$wnf_subscription_state@G@details@wil@@QEAAXPEBGK@Z @ 0x18005CDD8
 * Callers:
 *     _lambda_b2a05ae9f041400ba885e633bbe81822_::_lambda_invoker_cdecl_ @ 0x18005C910 (_lambda_b2a05ae9f041400ba885e633bbe81822_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ @ 0x18003DD98 (-_FailFastImmediate_Unexpected@in1diag3@details@wil@@YAXXZ.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180062324 (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall wil::details::wnf_subscription_state<unsigned short>::InternalCallback<unsigned short>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // rcx
  const char *v5; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a3 != 2 )
    return wil::details::in1diag3::Log_HrMsg(
             retaddr,
             (void *)0x17CF,
             (unsigned int)"internal\\sdk\\inc\\wil\\Resource.h",
             (const char *)0x8000FFFFLL,
             (int)"Inconsistent state data size in WNF callback",
             v5);
  v4 = *(_QWORD *)(a1 + 120);
  if ( !v4 )
    wil::details::in1diag3::_FailFastImmediate_Unexpected(0LL);
  return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
}
