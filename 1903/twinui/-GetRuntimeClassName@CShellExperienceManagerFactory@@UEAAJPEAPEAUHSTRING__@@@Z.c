/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180204D30
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D0520 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, runtimeName);
}
