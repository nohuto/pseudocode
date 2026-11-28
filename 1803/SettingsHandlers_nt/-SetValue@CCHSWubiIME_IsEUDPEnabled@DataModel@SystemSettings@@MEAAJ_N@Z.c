/*
 * XREFs of ?SetValue@CCHSWubiIME_IsEUDPEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DD40
 * Callers:
 *     <none>
 * Callees:
 *     ?SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z @ 0x18015760C (-SetEUDPEnabled@CCHSWubiIMEData@@QEAAJ_N@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_IsEUDPEnabled::SetValue(CCHSWubiIMEData **this, bool a2)
{
  CCHSWubiIMEData::SetEUDPEnabled(this[30], a2);
  return 0LL;
}
