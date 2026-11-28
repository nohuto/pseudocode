/*
 * XREFs of ?QueryInterface@CBrailleRemoveDeviceSetting@Accessibility@SystemSettings@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1E70
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::Accessibility::CBrailleRemoveDeviceSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::QueryInterface(
           (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)(a1 - 40),
           a2,
           a3);
}
