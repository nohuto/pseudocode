/*
 * XREFs of wil::details::lambda_call__lambda_a5890917a4558fe334538843818cc6db___::_lambda_call__lambda_a5890917a4558fe334538843818cc6db___ @ 0x18017C7E8
 * Callers:
 *     _DragViewEventSource::Drop_::_1_::dtor$0 @ 0x18017DDD2 (_DragViewEventSource--Drop_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a5890917a4558fe334538843818cc6db_::operator() @ 0x18017C944 (_lambda_a5890917a4558fe334538843818cc6db_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a5890917a4558fe334538843818cc6db___::_lambda_call__lambda_a5890917a4558fe334538843818cc6db___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_a5890917a4558fe334538843818cc6db_::operator()();
  }
  return result;
}
