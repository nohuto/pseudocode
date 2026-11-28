/*
 * XREFs of ?GetValue@CCHTChangjieIME_IsBeepFeedbackEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013F60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled::GetValue(
        SystemSettings::DataModel::CCHTChangjieIME_IsBeepFeedbackEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 13LL);
}
