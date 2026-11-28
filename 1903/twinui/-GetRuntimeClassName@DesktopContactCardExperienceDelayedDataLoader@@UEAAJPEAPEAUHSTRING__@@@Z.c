/*
 * XREFs of ?GetRuntimeClassName@DesktopContactCardExperienceDelayedDataLoader@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D29C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall DesktopContactCardExperienceDelayedDataLoader::GetRuntimeClassName(
        DesktopContactCardExperienceDelayedDataLoader *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(
           L"Windows.ApplicationModel.Contacts.Internal.DesktopContactCardExperienceDelayedDataLoader",
           0x58u,
           runtimeName);
}
