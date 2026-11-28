/*
 * XREFs of ?get_Id@LaunchDeviceManagerAction@Accessibility@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18002FBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall SystemSettings::Accessibility::LaunchDeviceManagerAction::get_Id(
        SystemSettings::Accessibility::LaunchDeviceManagerAction *this,
        HSTRING *a2)
{
  return WindowsCreateString((PCNZWCH)L"SystemSettings_Accessibility_Braille_LaunchDeviceManager", 0x38u, a2);
}
