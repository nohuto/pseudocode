/*
 * XREFs of ?get_IsApplicable@CCHSPinyinIME_ImportSelfLearnedPhrases@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801512B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases::get_IsApplicable(
        SystemSettings::DataModel::CCHSPinyinIME_ImportSelfLearnedPhrases *this,
        bool *a2)
{
  __int64 v2; // r8
  bool v3; // al

  v2 = *((_QWORD *)this + 36);
  v3 = 0;
  if ( *(_BYTE *)(v2 + 145) )
    v3 = *(_BYTE *)(v2 + 161) != 0;
  *a2 = v3;
  return 0LL;
}
