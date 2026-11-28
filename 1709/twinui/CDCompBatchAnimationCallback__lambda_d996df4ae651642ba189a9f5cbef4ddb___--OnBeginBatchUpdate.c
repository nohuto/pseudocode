/*
 * XREFs of CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::OnBeginBatchUpdate @ 0x18042F100
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_InitializeTimer @ 0x180431820 (CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___--_InitializeTimer.c)
 */

HRESULT __fastcall CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::OnBeginBatchUpdate(
        __int64 a1)
{
  HRESULT result; // eax

  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 28) = 1;
    result = CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 40);
  return result;
}
