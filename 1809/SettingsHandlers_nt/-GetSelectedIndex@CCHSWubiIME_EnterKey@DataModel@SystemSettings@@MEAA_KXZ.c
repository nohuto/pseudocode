/*
 * XREFs of ?GetSelectedIndex@CCHSWubiIME_EnterKey@DataModel@SystemSettings@@MEAA_KXZ @ 0x180148820
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall SystemSettings::DataModel::CCHSWubiIME_EnterKey::GetSelectedIndex(
        SystemSettings::DataModel::CCHSWubiIME_EnterKey *this)
{
  __int64 v1; // rax

  v1 = *((_QWORD *)this + 37);
  if ( *(_BYTE *)(v1 + 85) )
    return *(int *)(v1 + 96);
  else
    return *(int *)(v1 + 92);
}
