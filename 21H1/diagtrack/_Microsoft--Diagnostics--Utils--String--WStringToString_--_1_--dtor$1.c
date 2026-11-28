/*
 * XREFs of _Microsoft::Diagnostics::Utils::String::WStringToString_::_1_::dtor$1 @ 0x1802B44D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall Microsoft::Diagnostics::Utils::String::WStringToString_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  std::_Tidy_deallocate_guard<std::string>::~_Tidy_deallocate_guard<std::string>((char ***)(a2 + 64));
}
