/*
 * XREFs of ?QueryContextMenu@CNullSpaceContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1803F73A0
 * Callers:
 *     <none>
 * Callees:
 *     Shell_MergeMenus @ 0x180087400 (Shell_MergeMenus.c)
 *     ?SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z @ 0x18008773C (-SHLoadPopupMenu@@YAPEAUHMENU__@@PEAUHINSTANCE__@@I@Z.c)
 *     ShouldNavPaneShowLibraries @ 0x1800BF6E0 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800BFA40 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800BFAA0 (ShouldNavPaneExpandToCurrentFolder.c)
 */

__int64 __fastcall CNullSpaceContextMenu::QueryContextMenu(
        CNullSpaceContextMenu *this,
        HMENU a2,
        UINT a3,
        UINT a4,
        UINT uIDAdjustMax)
{
  __int16 v6; // di
  UINT v8; // ebx
  HMENU v9; // rsi
  int v10; // eax
  int v11; // eax
  int v12; // eax

  v6 = a4;
  v8 = a4;
  v9 = SHLoadPopupMenu(g_hinst, 0x113u);
  if ( v9 )
  {
    v10 = ShouldNavPaneShowLibraries();
    CheckMenuItem(v9, 3u, v10 != 0 ? 8 : 0);
    v11 = ShouldNavPaneShowAllFolders();
    CheckMenuItem(v9, 1u, v11 != 0 ? 8 : 0);
    v12 = ShouldNavPaneExpandToCurrentFolder();
    CheckMenuItem(v9, 2u, v12 != 0 ? 8 : 0);
    LOWORD(v8) = Shell_MergeMenus(a2, v9, a3, v8, uIDAdjustMax, 6u);
    DestroyMenu(v9);
  }
  return (unsigned __int16)(v8 - v6);
}
