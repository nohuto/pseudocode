/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x1800BFAF8
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x1800BF6E0 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x1800BFA40 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x1800BFAA0 (ShouldNavPaneExpandToCurrentFolder.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_18067B558 )
  {
    dword_18067B558 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
