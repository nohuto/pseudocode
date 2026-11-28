/*
 * XREFs of ?GetRuntimeClassName@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800A2CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Speech::VoicePackageSetting::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return SystemSettings::Speech::VoicePackageSetting::GetRuntimeClassName(
           (SystemSettings::Speech::VoicePackageSetting *)(a1 - 24),
           a2);
}
