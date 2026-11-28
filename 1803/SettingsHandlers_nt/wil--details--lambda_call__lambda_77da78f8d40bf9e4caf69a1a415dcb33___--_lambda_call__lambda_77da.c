/*
 * XREFs of wil::details::lambda_call__lambda_77da78f8d40bf9e4caf69a1a415dcb33___::_lambda_call__lambda_77da78f8d40bf9e4caf69a1a415dcb33___ @ 0x180022140
 * Callers:
 *     __anonymous_namespace_::GetMessageForHresult_::_1_::dtor$0 @ 0x180023B8E (__anonymous_namespace_--GetMessageForHresult_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

HLOCAL __fastcall wil::details::lambda_call__lambda_77da78f8d40bf9e4caf69a1a415dcb33___::_lambda_call__lambda_77da78f8d40bf9e4caf69a1a415dcb33___(
        __int64 a1)
{
  HLOCAL result; // rax

  if ( *(_BYTE *)(a1 + 8) )
  {
    *(_BYTE *)(a1 + 8) = 0;
    return LocalFree(**(HLOCAL **)a1);
  }
  return result;
}
