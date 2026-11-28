/*
 * XREFs of _Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor$7 @ 0x180023DBE
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory_::_1_::dtor_7(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a2 + 96);
}
