/*
 * XREFs of wil::details::lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___::_lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___ @ 0x1801F0904
 * Callers:
 *     _DragViewEventSource::DropWorker_::_1_::dtor$0 @ 0x1801F1C9F (_DragViewEventSource--DropWorker_--_1_--dtor$0.c)
 * Callees:
 *     _lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator() @ 0x1801F0EF0 (_lambda_dc447429de0423c7f3c3dcce435d3ea9_--operator().c)
 */

__int64 __fastcall wil::details::lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___::_lambda_call__lambda_dc447429de0423c7f3c3dcce435d3ea9___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 32) )
  {
    *(_BYTE *)(a1 + 32) = 0;
    return lambda_dc447429de0423c7f3c3dcce435d3ea9_::operator()();
  }
  return result;
}
