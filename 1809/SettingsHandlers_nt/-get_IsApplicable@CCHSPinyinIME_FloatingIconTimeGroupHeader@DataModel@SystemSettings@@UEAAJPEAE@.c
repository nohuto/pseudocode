/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_FloatingIconTimeGroupHeader@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180053430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTimeGroupHeader *this,
        bool *a2)
{
  *a2 = *(_BYTE *)(*((_QWORD *)this + 32) + 84LL) == 0;
  return 0LL;
}
