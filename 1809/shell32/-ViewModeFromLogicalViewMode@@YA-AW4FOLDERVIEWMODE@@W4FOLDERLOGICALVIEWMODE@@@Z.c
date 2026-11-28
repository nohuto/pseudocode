/*
 * XREFs of ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x18009CE0C
 * Callers:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x18009CDB4 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x180283A90 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewModeFromLogicalViewMode(enum FOLDERLOGICALVIEWMODE a1)
{
  int v1; // ecx
  int v2; // ecx
  int v3; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 4LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 6LL;
  v3 = v2 - 2;
  if ( !v3 )
    return 3LL;
  if ( v3 == 1 )
    return 8LL;
  return 1LL;
}
