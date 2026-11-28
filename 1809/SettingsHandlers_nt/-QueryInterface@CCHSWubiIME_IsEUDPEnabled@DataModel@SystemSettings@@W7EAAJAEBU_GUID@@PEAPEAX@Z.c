/*
 * XREFs of ?QueryInterface@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800825F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::QueryInterface(
           (SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *)(a1 - 8),
           a2,
           a3);
}
