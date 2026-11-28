/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsSymbolViewActionButtonEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053450
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsSymbolViewActionButtonEnabled *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 30) + 84LL) == 0;
  return 0LL;
}
