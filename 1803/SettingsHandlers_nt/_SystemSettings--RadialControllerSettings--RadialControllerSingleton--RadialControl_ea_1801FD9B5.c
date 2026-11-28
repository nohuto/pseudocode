/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor$1 @ 0x1801FD9B5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::RadialControllerSingleton_::_1_::dtor_1(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>((void **)(*(_QWORD *)(a2 + 80) + 168LL));
}
