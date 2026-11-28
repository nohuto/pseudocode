/*
 * XREFs of FreeKnownFolderDefinitionFields @ 0x1801BA5CC
 * Callers:
 *     ?_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z @ 0x1801B3BEC (-_GetStagingAreaLocalizedResource@CCDBurn@@CAJPEAGK@Z.c)
 *     ?HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z @ 0x1801C794C (-HashPidl@FileExplorerTelemetryDesktop@@IEBAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAG_K@Z.c)
 *     ?IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z @ 0x1804374E8 (-IsUnderKnownFolder@@YAHHAEBU_GUID@@PEAUIKnownFolder@@@Z.c)
 * Callees:
 *     <none>
 */

void __stdcall FreeKnownFolderDefinitionFields(KNOWNFOLDER_DEFINITION *pKFD)
{
  CoTaskMemFree(pKFD->pszName);
  CoTaskMemFree(pKFD->pszDescription);
  CoTaskMemFree(pKFD->pszRelativePath);
  CoTaskMemFree(pKFD->pszParsingName);
  CoTaskMemFree(pKFD->pszTooltip);
  CoTaskMemFree(pKFD->pszLocalizedName);
  CoTaskMemFree(pKFD->pszIcon);
  CoTaskMemFree(pKFD->pszSecurity);
}
