/*
 * XREFs of ?Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180154740
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink::Invoke(
        SystemSettings::DataModel::CJapaneseIME_LearnMoreHyperlink *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, (HWND)&stru_180356B10, a3);
}
