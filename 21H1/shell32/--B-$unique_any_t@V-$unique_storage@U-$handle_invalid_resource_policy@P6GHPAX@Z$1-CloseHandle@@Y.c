/*
 * XREFs of ??B?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6GHPAX@Z$1?CloseHandle@@YGH0@Z@details@wil@@@details@wil@@@wil@@QBE_NXZ @ 0x69987A53
 * Callers:
 *     ?CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z @ 0x69C12D50 (-CreateFileWithSize@@YGJPBGKKPAU_SECURITY_ATTRIBUTES@@KK_K0PAPAX@Z.c)
 * Callees:
 *     <none>
 */

bool __thiscall wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (__stdcall *)(void *),&int CloseHandle(void *)>>>::operator bool(
        _DWORD *this)
{
  return *this != -1 && *this;
}
