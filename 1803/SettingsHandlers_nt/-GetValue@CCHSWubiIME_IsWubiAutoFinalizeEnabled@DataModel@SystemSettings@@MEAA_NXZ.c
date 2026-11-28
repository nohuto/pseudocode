/*
 * XREFs of ?GetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18013CD00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsWubiAutoFinalizeEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v1[75] )
    return v1[79];
  else
    return v1[76];
}
