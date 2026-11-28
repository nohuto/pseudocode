/*
 * XREFs of CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InvokeCallback @ 0x1804318DC
 * Callers:
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnAnimationCompleted @ 0x18042F090 (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--OnAnimationCompleted.c)
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::OnEndBatchUpdate @ 0x18042F180 (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--OnEndBatchUpdate.c)
 *     CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::s_TimerWndProc @ 0x180431940 (CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___--s_TimerWndProc.c)
 * Callees:
 *     _lambda_680d25732f4a5b7ac65d28113c2a0803_::operator() @ 0x18042D46C (_lambda_680d25732f4a5b7ac65d28113c2a0803_--operator().c)
 *     CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CleanupTimer @ 0x180431730 (CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___--_CleanupTimer.c)
 */

BOOL __fastcall CDCompBatchAnimationCallback__lambda_680d25732f4a5b7ac65d28113c2a0803___::_InvokeCallback(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    lambda_680d25732f4a5b7ac65d28113c2a0803_::operator()((WindowArrangementView **)(a1 + 16));
    *(_DWORD *)(a1 + 28) = 3;
    return CDCompBatchAnimationCallback__lambda_d996df4ae651642ba189a9f5cbef4ddb___::_CleanupTimer(a1);
  }
  return result;
}
