/*
 * XREFs of ?SetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAAJ_N@Z @ 0x18014DE10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::SetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *this,
        bool a2)
{
  CCHSWubiIMEData *v2; // rcx

  v2 = (CCHSWubiIMEData *)*((_QWORD *)this + 30);
  if ( *((_BYTE *)v2 + 75) )
    return CCHSWubiIMEData::SetWubiAutoFinalizeForMixEnabled(v2, a2);
  else
    return CCHSWubiIMEData::SetWubiAutoFinalizeEnabled(v2, a2);
}
