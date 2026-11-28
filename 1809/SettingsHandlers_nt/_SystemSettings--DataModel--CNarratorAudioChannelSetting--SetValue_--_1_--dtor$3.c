/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue_::_1_::dtor$3 @ 0x18003395B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::SetValue_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(a2 + 56);
}
