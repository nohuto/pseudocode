/*
 * XREFs of ?GetValue@CCHSWubiIME_IsCandidateWindowContextMenuEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013C40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled::GetValue(
        SystemSettings::DataModel::CCHSWubiIME_IsCandidateWindowContextMenuEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 37LL);
}
