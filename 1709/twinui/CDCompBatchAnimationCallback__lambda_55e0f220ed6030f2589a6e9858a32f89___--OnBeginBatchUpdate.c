/*
 * XREFs of CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89___::OnBeginBatchUpdate @ 0x180307C40
 * Callers:
 *     <none>
 * Callees:
 *     CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89___::_InitializeTimer @ 0x180308274 (CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89___--_InitializeTimer.c)
 */

HRESULT __fastcall CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89___::OnBeginBatchUpdate(
        __int64 a1)
{
  HRESULT result; // eax

  if ( !*(_DWORD *)(a1 + 48) )
  {
    *(_DWORD *)(a1 + 36) = 1;
    result = CDCompBatchAnimationCallback__lambda_55e0f220ed6030f2589a6e9858a32f89___::_InitializeTimer();
  }
  ++*(_DWORD *)(a1 + 48);
  return result;
}
