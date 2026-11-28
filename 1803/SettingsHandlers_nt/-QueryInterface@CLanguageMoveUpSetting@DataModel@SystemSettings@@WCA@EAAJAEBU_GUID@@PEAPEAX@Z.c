/*
 * XREFs of ?QueryInterface@CLanguageMoveUpSetting@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007FA30
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageMoveUpSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::QueryInterface(
           (SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 32),
           a2,
           a3);
}
