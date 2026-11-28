/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_OpenEmoticonSymbolViewKey@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053410
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_OpenEmoticonSymbolViewKey *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 37) + 84LL) == 0;
  return 0LL;
}
