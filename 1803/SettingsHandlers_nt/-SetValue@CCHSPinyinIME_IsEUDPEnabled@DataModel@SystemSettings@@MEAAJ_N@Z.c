/*
 * XREFs of ?SetValue@CCHSPinyinIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DA40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z @ 0x180157538 (-SetEUDPEnabled@CCHSPinyinIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsEUDPEnabled::SetValue(CCHSPinyinIMEData **this, bool a2)
{
  CCHSPinyinIMEData::SetEUDPEnabled(this[30], a2);
  return 0LL;
}
