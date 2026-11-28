/*
 * XREFs of _SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork_::_1_::dtor$0 @ 0x1800C92B7
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::DoGetValueAsyncWork_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  return wil::unique_call<void (*)(void),&void RoUninitialize(void),1>::~unique_call<void (*)(void),&void RoUninitialize(void),1>(
           (char *)(a2 + 64),
           a2);
}
