/*
 * XREFs of ?QueryInterface@CCHTQuickIME_GetStartedHyperlink@DataModel@SystemSettings@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180088AA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHTQuickIME_GetStartedHyperlink::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::QueryInterface(
           (SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *)(a1 - 16),
           a2,
           a3);
}
