/*
 * XREFs of ??$InternalCallback@K@?$wnf_subscription_state@K@details@wil@@QEAAXPEBKK@Z @ 0x180009348
 * Callers:
 *     _lambda_a14e49ce427a1853f087bba834558a2c_::_lambda_invoker_cdecl_ @ 0x180009320 (_lambda_a14e49ce427a1853f087bba834558a2c_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801102C8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

void __fastcall wil::details::wnf_subscription_state<unsigned long>::InternalCallback<unsigned long>(
        wil::details::wnf_subscription_state<unsigned long> *this,
        const unsigned int *stateData,
        unsigned int stateDataSize)
{
  wistd::__function::__base<void __cdecl(unsigned long const &)> *f; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( stateDataSize != 4 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 0x376u, "internal\\sdk\\inc\\wil\\Resource.h");
    __debugbreak();
  }
  f = this->m_callback.__f_;
  if ( !f )
    __fastfail(7u);
  f->operator()(f, stateData);
}
