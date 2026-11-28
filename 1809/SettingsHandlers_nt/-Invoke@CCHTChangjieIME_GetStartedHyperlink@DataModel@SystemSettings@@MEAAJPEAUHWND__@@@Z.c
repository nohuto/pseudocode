/*
 * XREFs of ?Invoke@CCHTChangjieIME_GetStartedHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800515D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink::Invoke(
        SystemSettings::DataModel::CCHTChangjieIME_GetStartedHyperlink *this,
        SystemSettings::DataModel *a2,
        const unsigned __int16 *a3)
{
  return SystemSettings::DataModel::LaunchImmersive(a2, (HWND)&stru_1802E7D60, a3);
}
