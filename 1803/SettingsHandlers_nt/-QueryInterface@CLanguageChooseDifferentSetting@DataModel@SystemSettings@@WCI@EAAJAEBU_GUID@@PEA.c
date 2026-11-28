/*
 * XREFs of ?QueryInterface@CLanguageChooseDifferentSetting@DataModel@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18007F900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageChooseDifferentSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CLanguageMoveUpSetting::QueryInterface(
           (SystemSettings::DataModel::CLanguageMoveUpSetting *)(a1 - 40),
           a2,
           a3);
}
