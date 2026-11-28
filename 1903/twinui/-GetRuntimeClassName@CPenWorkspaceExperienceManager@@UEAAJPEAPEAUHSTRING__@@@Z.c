/*
 * XREFs of ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180217FE0
 * Callers:
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1210 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WBA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1220 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WDA@EAAJPEAPEAUHSTRING__@@@Z.c)
 *     ?GetRuntimeClassName@CPenWorkspaceExperienceManager@@WFA@EAAJPEAPEAUHSTRING__@@@Z @ 0x1800D1230 (-GetRuntimeClassName@CPenWorkspaceExperienceManager@@WFA@EAAJPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CPenWorkspaceExperienceManager::GetRuntimeClassName(
        CPenWorkspaceExperienceManager *this,
        HSTRING__ **runtimeName)
{
  *runtimeName = 0LL;
  return WindowsCreateString(L"Windows.Internal.Shell.Experience.PenWorkspaceExperienceManager", 0x3Fu, runtimeName);
}
