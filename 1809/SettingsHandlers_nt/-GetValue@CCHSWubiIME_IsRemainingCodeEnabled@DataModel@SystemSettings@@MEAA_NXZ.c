/*
 * XREFs of ?GetValue@CCHSWubiIME_IsRemainingCodeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18014A8A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsRemainingCodeEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v1[85] )
    return v1[88];
  else
    return v1[83];
}
