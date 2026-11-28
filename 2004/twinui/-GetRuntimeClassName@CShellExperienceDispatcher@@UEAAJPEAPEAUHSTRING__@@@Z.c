/*
 * XREFs of ?GetRuntimeClassName@CShellExperienceDispatcher@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180111960
 * Callers:
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8770 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8780 (-GetRuntimeClassName@CShellExperienceDispatcher@@WKI@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800C8790 (-GetRuntimeClassName@CShellExperienceDispatcher@@WLI@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CShellExperienceDispatcher::GetRuntimeClassName(CShellExperienceDispatcher *this, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.ShellExperienceDispatcher", 0x3Bu, a2);
}
