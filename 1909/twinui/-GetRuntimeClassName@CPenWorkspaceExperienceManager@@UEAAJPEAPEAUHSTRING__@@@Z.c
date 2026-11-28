/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x18020E560
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D52B0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D52C0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D52D0 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, a2);
}
