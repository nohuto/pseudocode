/*
 * XREFs of ?QueryInterface@CCHSPinyinIME_ChangeImeVersion@DataModel@SystemSettings@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800883D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ChangeImeVersion::QueryInterface(
        __int64 a1,
        const struct _GUID *a2,
        void **a3)
{
  return SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader::QueryInterface(
           (SystemSettings::DataModel::CCHTBopomofoIME_ToolBarGroupHeader *)(a1 - 24),
           a2,
           a3);
}
