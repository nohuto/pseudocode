/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceManagerFactory@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801E82C0
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D26B0 (-GetRuntimeClassName@CShellExperienceManagerFactory@@WHI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceManagerFactory::GetRuntimeClassName(
        CShellExperienceManagerFactory *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceManagerFactory", 0x3Fu, a2);
}
