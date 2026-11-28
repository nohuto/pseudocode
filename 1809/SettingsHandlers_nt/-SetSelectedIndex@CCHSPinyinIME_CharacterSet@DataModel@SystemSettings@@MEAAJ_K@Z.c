/*
 * XREFs of ?SetSelectedIndex@CCHSPinyinIME_CharacterSet@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015B420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_CharacterSet::SetSelectedIndex(
        SystemSettings::DataModel::CCHSPinyinIME_CharacterSet *this)
{
  return CCHSPinyinIMEData::SetCharacterSet(*((_QWORD *)this + 37));
}
