/*
 * XREFs of ?GetValue@CCHSWubiIME_IsWubiAutoFinalizeEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18014A8C0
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
  if ( v1[85] )
    return v1[89];
  else
    return v1[86];
}
