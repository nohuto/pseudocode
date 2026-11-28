/*
 * XREFs of ?QueryInterface@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A17F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::QueryInterface(
           (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)(a1 - 8),
           a2,
           a3);
}
