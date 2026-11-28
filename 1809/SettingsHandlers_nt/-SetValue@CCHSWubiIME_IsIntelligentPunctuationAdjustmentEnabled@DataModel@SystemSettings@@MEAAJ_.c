/*
 * XREFs of ?SetValue@CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C640
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetBoolValueInSubKey@@YAJPEBG0_N@Z @ 0x18016D270 (-_SetBoolValueInSubKey@@YAJPEBG0_N@Z.c)
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled::SetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsIntelligentPunctuationAdjustmentEnabled *this,
        char a2)
{
  __int64 v2; // rdi
  int result; // eax

  v2 = *((_QWORD *)this + 30);
  result = 0;
  if ( a2 != *(_BYTE *)(v2 + 87) )
  {
    result = _SetBoolValueInSubKey(
               L"Software\\Microsoft\\InputMethod\\Settings\\CHS",
               L"Enable Wubi Intelligent Punctuation Adjustment",
               a2);
    if ( result >= 0 )
      *(_BYTE *)(v2 + 87) = a2;
  }
  return result;
}
