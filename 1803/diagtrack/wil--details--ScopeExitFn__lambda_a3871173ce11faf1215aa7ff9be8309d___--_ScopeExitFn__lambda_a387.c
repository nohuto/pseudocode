/*
 * XREFs of wil::details::ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___::_ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___ @ 0x18012AF94
 * Callers:
 *     _Microsoft::Diagnostics::ScriptFilter::IsSatisfied_::_1_::dtor$2 @ 0x18012B9F6 (_Microsoft--Diagnostics--ScriptFilter--IsSatisfied_--_1_--dtor$2.c)
 * Callees:
 *     _lambda_a3871173ce11faf1215aa7ff9be8309d_::operator() @ 0x18012B1B8 (_lambda_a3871173ce11faf1215aa7ff9be8309d_--operator().c)
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___::_ScopeExitFn__lambda_a3871173ce11faf1215aa7ff9be8309d___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 24) )
  {
    *(_BYTE *)(a1 + 24) = 0;
    return lambda_a3871173ce11faf1215aa7ff9be8309d_::operator()();
  }
  return result;
}
