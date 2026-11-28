/*
 * XREFs of _lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_ @ 0x180234B90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall lambda_4be39fa1c6aef2d470e5be7e64e2331c_::_lambda_invoker_cdecl_(void *pContext)
{
  return StringFeedbackEngineInternal::_RunCapture(
           *(StringFeedbackEngineInternal **)pContext,
           *((Windows::Internal::Feedback::StringFeedbackCaptureMode *)pContext + 2),
           *((HWND__ **)pContext + 2),
           *((HSTRING__ **)pContext + 3));
}
