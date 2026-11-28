/*
 * XREFs of ?GetValue@CKoreanIME_IsExtendedHanjaEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013760
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled::GetValue(
        SystemSettings::DataModel::CKoreanIME_IsExtendedHanjaEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 1LL);
}
