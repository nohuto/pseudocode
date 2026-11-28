/*
 * XREFs of _Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor$11 @ 0x18019B76F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Tracer::SaveTraceToFile_::_1_::dtor_11(__int64 a1, __int64 a2)
{
  std::vector<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::_Tidy(a2 + 128);
}
