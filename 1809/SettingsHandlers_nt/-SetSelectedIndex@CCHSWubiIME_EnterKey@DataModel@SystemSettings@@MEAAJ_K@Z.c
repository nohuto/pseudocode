/*
 * XREFs of ?SetSelectedIndex@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@MEAAJ_K@Z @ 0x18015BA40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::SetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_EnterKey *this)
{
  if ( *(_BYTE *)(*((_QWORD *)this + 37) + 85LL) )
    return CCHSWubiIMEData::SetEnterKeyForMix();
  else
    return CCHSWubiIMEData::SetEnterKey();
}
