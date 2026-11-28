/*
 * XREFs of ?GetRuntimeClassName@CSharePickerExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180213520
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall CSharePickerExperienceManager::GetRuntimeClassName(
        CSharePickerExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.SharePickerExperienceManager", 0x3Eu, runtimeName);
}
