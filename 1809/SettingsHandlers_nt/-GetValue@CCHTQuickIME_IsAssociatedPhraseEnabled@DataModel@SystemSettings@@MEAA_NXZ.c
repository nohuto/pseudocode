/*
 * XREFs of ?GetValue@CCHTQuickIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@MEAA_NXZ @ 0x180013F40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

bool __fastcall SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled::GetValue(
        SystemSettings::DataModel::CCHTQuickIME_IsAssociatedPhraseEnabled *this)
{
  return *(_BYTE *)(*((_QWORD *)this + 30) + 14LL);
}
