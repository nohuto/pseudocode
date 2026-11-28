/*
 * XREFs of ?GetValue@CCHSPinyinIME_IsCloudCandidateEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x18014A870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled::GetValue(
        SystemSettings::DataModel::CCHSPinyinIME_IsCloudCandidateEnabled *this)
{
  _BYTE *v1; // rax

  v1 = (_BYTE *)*((_QWORD *)this + 30);
  if ( v1[156] )
    return v1[157];
  else
    return v1[155];
}
