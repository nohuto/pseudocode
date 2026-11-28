/*
 * XREFs of _SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x18002D7F5
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CNarratorAudioChannelSetting::DoGetValueAsyncWork_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  wil::unique_call<void (*)(void),&void CoUninitialize(void)>::~unique_call<void (*)(void),&void CoUninitialize(void)>((char *)(a2 + 32));
}
