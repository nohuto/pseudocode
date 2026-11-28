/*
 * XREFs of wil::details::lambda_call__lambda_9d511d0377f7bb44549acb7e58e77593___::_lambda_call__lambda_9d511d0377f7bb44549acb7e58e77593___ @ 0x1800535EC
 * Callers:
 *     _Microsoft::Diagnostics::Utils::Registry::GetQword_::_1_::dtor$0 @ 0x180055264 (_Microsoft--Diagnostics--Utils--Registry--GetQword_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_9d511d0377f7bb44549acb7e58e77593_::operator() @ 0x180054078 (_lambda_9d511d0377f7bb44549acb7e58e77593_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_9d511d0377f7bb44549acb7e58e77593___::_lambda_call__lambda_9d511d0377f7bb44549acb7e58e77593___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 40) )
  {
    *(_BYTE *)(a1 + 40) = 0;
    return lambda_9d511d0377f7bb44549acb7e58e77593_::operator()();
  }
  return result;
}
