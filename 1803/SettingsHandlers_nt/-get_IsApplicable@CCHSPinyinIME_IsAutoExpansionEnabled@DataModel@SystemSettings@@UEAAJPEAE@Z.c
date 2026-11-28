/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801512E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled *this,
        bool *a2)
{
  *a2 = *(_DWORD *)(*((_QWORD *)this + 30) + 72LL) == 1;
  return 0LL;
}
