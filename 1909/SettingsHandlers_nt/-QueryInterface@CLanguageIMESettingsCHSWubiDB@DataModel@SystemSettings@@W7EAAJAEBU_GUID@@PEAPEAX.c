/*
 * XREFs of ?QueryInterface@CLanguageIMESettingsCHSWubiDB@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A2F30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CLanguageIMESettingsCHSWubiDB::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CLanguageIMESettingsKoreanDB::QueryInterface(
           (SystemSettings::DataModel::CLanguageIMESettingsKoreanDB *)(a1 - 8),
           a2,
           a3);
}
