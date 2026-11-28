/*
 * XREFs of ?get_IsEnabled@CJapaneseIME_IsInputHistoryEnabled@DataModel@SystemSettings@@MEAAJPEAE@Z @ 0x1801514B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled::get_IsEnabled(
        SystemSettings::DataModel::CJapaneseIME_IsInputHistoryEnabled *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 31) + 18LL) == 0;
  return 0LL;
}
