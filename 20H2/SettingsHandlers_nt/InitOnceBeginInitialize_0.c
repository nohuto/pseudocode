/*
 * XREFs of InitOnceBeginInitialize_0 @ 0x180239E9F
 * Callers:
 *     ?Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ @ 0x1801C7308 (-Provider@CoCreateInstanceAsSystemLogging@@SAQEBU_tlgProvider_t@@XZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CAXXZ @ 0x1801C73E0 (-_lambda_invoker_cdecl_@_lambda_dfe0dc155f0b4bf464ba5f4adc634e91_@@CAXXZ.c)
 *     ?_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ @ 0x1801C7430 (-_lambda_invoker_cdecl_@_lambda_1ed552633946a27b818d04b3bf9896b5_@@CAXXZ.c)
 *     CoCreateCOMTaskServerObject @ 0x1801C7E48 (CoCreateCOMTaskServerObject.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall InitOnceBeginInitialize_0(LPINIT_ONCE lpInitOnce, DWORD dwFlags, PBOOL fPending, LPVOID *lpContext)
{
  return InitOnceBeginInitialize(lpInitOnce, dwFlags, fPending, lpContext);
}
