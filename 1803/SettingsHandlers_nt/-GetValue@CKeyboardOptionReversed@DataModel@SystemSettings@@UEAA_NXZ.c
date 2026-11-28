/*
 * XREFs of ?GetValue@CKeyboardOptionReversed@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003B630
 * Callers:
 *     <none>
 * Callees:
 *     ?GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ @ 0x18003B500 (-GetValue@CKeyboardOption@DataModel@SystemSettings@@UEAA_NXZ.c)
 */

bool __fastcall SystemSettings::DataModel::CKeyboardOptionReversed::GetValue(const unsigned __int16 **this)
{
  return !SystemSettings::DataModel::CKeyboardOption::GetValue(this);
}
