/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18015EAE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperienceDelayedDataLoader::GetRuntimeClassName(
        DesktopContactCardExperienceDelayedDataLoader *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Contacts.Internal.DesktopContactCardExperienceDelayedDataLoader",
           0x58u,
           a2);
}
