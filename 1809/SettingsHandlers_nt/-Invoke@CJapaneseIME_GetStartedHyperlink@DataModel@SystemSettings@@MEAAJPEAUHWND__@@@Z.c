/*
 * XREFs of ?Invoke@CJapaneseIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180051950
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink::Invoke(
        SystemSettings::DataModel::CJapaneseIME_GetStartedHyperlink *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, (HWND)&stru_1802E7D30, a3);
}
