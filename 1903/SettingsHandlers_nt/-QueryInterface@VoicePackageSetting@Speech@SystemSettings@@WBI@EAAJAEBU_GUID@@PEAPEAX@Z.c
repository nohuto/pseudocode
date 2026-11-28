/*
 * XREFs of ?QueryInterface@VoicePackageSetting@Speech@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::Speech::VoicePackageSetting::QueryInterface(
           (SystemSettings::Speech::VoicePackageSetting *)(a1 - 24),
           a2,
           a3);
}
