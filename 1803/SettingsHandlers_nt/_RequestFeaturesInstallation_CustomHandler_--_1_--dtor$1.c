/*
 * XREFs of _RequestFeaturesInstallation_CustomHandler_::_1_::dtor$1 @ 0x1800753C8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall RequestFeaturesInstallation_CustomHandler_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 32);
}
