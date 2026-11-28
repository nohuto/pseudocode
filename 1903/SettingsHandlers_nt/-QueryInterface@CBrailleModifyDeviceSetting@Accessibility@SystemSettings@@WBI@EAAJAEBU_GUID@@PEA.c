/*
 * XREFs of ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800A1810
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
           (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)(a1 - 24),
           a2,
           a3);
}
