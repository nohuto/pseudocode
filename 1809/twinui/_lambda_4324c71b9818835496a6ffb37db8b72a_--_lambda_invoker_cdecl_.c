/*
 * XREFs of _lambda_4324c71b9818835496a6ffb37db8b72a_::_lambda_invoker_cdecl_ @ 0x18021AA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_4324c71b9818835496a6ffb37db8b72a_::_lambda_invoker_cdecl_(LPVOID a1)
{
  return Windows::Internal::Feedback::StringFeedbackEngineInternal::_RunCapture(
           *(Windows::Internal::Feedback::StringFeedbackEngineInternal **)a1,
           *((HWND *)a1 + 1),
           *((HSTRING *)a1 + 2));
}
