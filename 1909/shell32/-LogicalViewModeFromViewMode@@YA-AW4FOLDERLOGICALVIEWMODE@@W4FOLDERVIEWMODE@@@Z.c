/*
 * XREFs of ?LogicalViewModeFromViewMode@@YA?AW4FOLDERLOGICALVIEWMODE@@W4FOLDERVIEWMODE@@@Z @ 0x18006F604
 * Callers:
 *     ?GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z @ 0x180051410 (-GetViewMode@CFSFolderViewCB@@UEAAJPEAW4FOLDERLOGICALVIEWMODE@@@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x18006F1AC (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z @ 0x180076D08 (-_SetViewMode@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@@Z.c)
 *     ?_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z @ 0x180076D84 (-_OnPreViewModeSwitch@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@0@Z.c)
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z @ 0x180078C28 (-_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z.c)
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z @ 0x1800B5C80 (-CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVI.c)
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z @ 0x1801DD62C (-_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z.c)
 *     ?SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18028BA18 (-SaveChanges_ViewModeAndIconSize@@YAXPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 *     ?ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z @ 0x18028C41C (-ViewEqualsViewSettings_ViewModeAndIconSize@@YAHPEAUIFolderView2@@PEAUITopViewDescription@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LogicalViewModeFromViewMode(enum FOLDERVIEWMODE a1)
{
  __int64 result; // rax
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx

  result = 3LL;
  v2 = a1 - 3;
  if ( !v2 )
    return 4LL;
  v3 = v2 - 1;
  if ( !v3 )
    return 1LL;
  v4 = v3 - 2;
  if ( !v4 )
    return 2LL;
  if ( v4 == 2 )
    return 5LL;
  return result;
}
