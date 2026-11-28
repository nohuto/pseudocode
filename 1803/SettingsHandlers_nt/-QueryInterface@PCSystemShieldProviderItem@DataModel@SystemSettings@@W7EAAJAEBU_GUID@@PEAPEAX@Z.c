/*
 * XREFs of ?QueryInterface@PCSystemShieldProviderItem@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180084B90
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
  return SystemSettings::DataModel::CLanguageMoveUpSetting::QueryInterface(
           (SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 8),
           a2,
           a3);
}
