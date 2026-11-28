/*
 * XREFs of wil::details::lambda_call__lambda_a2a669712971be8858a9a90961287f5f___::_lambda_call__lambda_a2a669712971be8858a9a90961287f5f___ @ 0x1801D970C
 * Callers:
 *     _DragViewEventSource::DropWorker_::_1_::dtor$0 @ 0x1801DAA9F (_DragViewEventSource--DropWorker_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_a2a669712971be8858a9a90961287f5f_::operator() @ 0x1801D9B04 (_lambda_a2a669712971be8858a9a90961287f5f_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_a2a669712971be8858a9a90961287f5f___::_lambda_call__lambda_a2a669712971be8858a9a90961287f5f___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_a2a669712971be8858a9a90961287f5f_::operator()();
  }
  return result;
}
