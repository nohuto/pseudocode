/*
 * XREFs of wil::details::_dynamic_initializer_for__g_header_init_InitializeResultExceptions__ @ 0x1800010B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT (__fastcall *wil::details::_dynamic_initializer_for__g_header_init_InitializeResultExceptions__())(wchar_t *debugString, unsigned __int64 debugStringChars, bool *isNormalized)
{
  HRESULT (__fastcall *result)(wchar_t *, unsigned __int64, bool *); // rax

  wil::details::g_pfnRunFunctorWithExceptionFilter = wil::details::RunFunctorWithExceptionFilter;
  wil::details::g_pfnRethrow = (void (__fastcall *)())wil::details::Rethrow;
  wil::details::g_pfnThrowResultException = wil::details::ThrowResultExceptionInternal;
  result = wil::details::ResultFromCaughtExceptionInternal;
  g_pfnResultFromCaughtExceptionInternal = wil::details::ResultFromCaughtExceptionInternal;
  return result;
}
