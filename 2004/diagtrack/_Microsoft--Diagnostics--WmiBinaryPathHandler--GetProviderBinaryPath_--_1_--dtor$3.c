/*
 * XREFs of _Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath_::_1_::dtor$3 @ 0x1802A9F2A
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return std::wstring::_Tidy_deallocate(*(_QWORD *)(a2 + 32));
}
