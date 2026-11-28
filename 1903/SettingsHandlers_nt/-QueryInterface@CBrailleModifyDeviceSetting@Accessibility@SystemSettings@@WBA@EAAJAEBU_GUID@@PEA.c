/*
 * XREFs of ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1800
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::Accessibility::CBrailleModifyDeviceSetting::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::QueryInterface(
           (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)(a1 - 16),
           a2,
           a3);
}
