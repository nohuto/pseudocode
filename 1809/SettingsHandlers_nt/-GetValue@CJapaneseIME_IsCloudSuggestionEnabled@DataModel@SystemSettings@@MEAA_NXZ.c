/*
 * XREFs of ?GetValue@CJapaneseIME_IsCloudSuggestionEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled::GetValue(
        SystemSettings::DataModel::CJapaneseIME_IsCloudSuggestionEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 31) + 19LL);
}
