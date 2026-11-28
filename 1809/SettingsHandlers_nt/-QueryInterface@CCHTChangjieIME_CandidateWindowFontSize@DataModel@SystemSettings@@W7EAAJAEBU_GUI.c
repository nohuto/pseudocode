/*
 * XREFs of ?QueryInterface@CCHTChangjieIME_CandidateWindowFontSize@DataModel@SystemSettings@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088860
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTChangjieIME_CandidateWindowFontSize::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::QueryInterface(
           (SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *)(a1 - 8),
           a2,
           a3);
}
