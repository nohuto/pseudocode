/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180112EB0
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C7DD0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C7DE0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C7DF0 (-GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetRuntimeClassName(
        CShellExperienceDispatcher *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, runtimeName);
}
