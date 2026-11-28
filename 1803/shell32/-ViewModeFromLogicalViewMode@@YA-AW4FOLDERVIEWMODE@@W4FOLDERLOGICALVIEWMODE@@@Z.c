/*
 * XREFs of ?ViewModeFromLogicalViewMode@@YA?AW4FOLDERVIEWMODE@@W4FOLDERLOGICALVIEWMODE@@@Z @ 0x1800997AC
 * Callers:
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180099758 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x18023AC88 (-ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewModeFromLogicalViewMode(enum FOLDERLOGICALVIEWMODE a1)
{
  int v1; // ecx
  int v2; // ecx
  int v4; // ecx

  v1 = a1 - 1;
  if ( !v1 )
    return 4LL;
  v2 = v1 - 1;
  if ( !v2 )
    return 6LL;
  v4 = v2 - 2;
  if ( !v4 )
    return 3LL;
  if ( v4 == 1 )
    return 8LL;
  return 1LL;
}
