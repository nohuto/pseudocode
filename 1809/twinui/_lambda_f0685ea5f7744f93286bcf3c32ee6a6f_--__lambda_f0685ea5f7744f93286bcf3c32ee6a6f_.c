/*
 * XREFs of _lambda_f0685ea5f7744f93286bcf3c32ee6a6f_::__lambda_f0685ea5f7744f93286bcf3c32ee6a6f_ @ 0x180221B50
 * Callers:
 *     _Windows::Internal::Feedback::GetResourceMapperData_::_1_::dtor$2 @ 0x180223F8B (_Windows--Internal--Feedback--GetResourceMapperData_--_1_--dtor$2.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStringFeedbackItem@Feedback@Internal@Windows@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18021DC20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStr_ea_18021DC20.c)
 */

__int64 __fastcall lambda_f0685ea5f7744f93286bcf3c32ee6a6f_::__lambda_f0685ea5f7744f93286bcf3c32ee6a6f_(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Feedback::IStringFeedbackItem,Microsoft::WRL::FtmBase>::Release(result);
  }
  return result;
}
