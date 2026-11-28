/*
 * XREFs of ?QueryInterface@CBrailleModifyDeviceSetting@Accessibility@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800836B0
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
  return SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
           (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(a1 - 16),
           a2,
           a3);
}
