/*
 * XREFs of ?SetValue@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18015C620
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x180166C64 (-SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::SetValue(CCHSWubiIMEData **this, bool a2)
{
  CCHSWubiIMEData::SetEUDPEnabled(this[30], a2);
  return 0LL;
}
