/*
 * XREFs of ?QueryInterface@PCSystemShieldProviderItem@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A3F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::Speech::VoicePackageSetting::QueryInterface(
           (SystemSettings::Speech::VoicePackageSetting *)(a1 - 32),
           a2,
           a3);
}
