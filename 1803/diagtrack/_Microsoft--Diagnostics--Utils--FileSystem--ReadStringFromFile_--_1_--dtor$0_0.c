/*
 * XREFs of _Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::dtor$0_0 @ 0x18006E967
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::FileSystem::ReadStringFromFile_::_1_::dtor_0_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(a2 + 72);
}
