/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsOutputCharsetSwitchKeyEnabled::SetValue(
        CCHSPinyinIMEData **this,
        bool a2)
{
  return CCHSPinyinIMEData::SetOutputCharsetSwitchKeyEnabled(this[30], a2);
}
