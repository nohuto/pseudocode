/*
 * XREFs of ?QueryInterface@CCHSPinyinIME_IsSmartSelfLearningEnabled@DataModel@SystemSettings@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSmartSelfLearningEnabled::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::QueryInterface(
           (SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *)(a1 - 32),
           a2,
           a3);
}
