/*
 * XREFs of ?_ValidateNavPaneSettings@@YAXXZ @ 0x18009DA4C
 * Callers:
 *     ShouldNavPaneShowLibraries @ 0x18009D950 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009D9B0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18009DA00 (ShouldNavPaneExpandToCurrentFolder.c)
 * Callees:
 *     <none>
 */

void _ValidateNavPaneSettings(void)
{
  int Value; // eax

  Value = SHGlobalCounterGetValue(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( Value != dword_1805F9394 )
  {
    dword_1805F9394 = Value;
    g_tbNavPaneShowAllFolders = 0;
    g_tbNavPaneShowLibraries = 0;
    g_tbNavPaneExpandToCurrentFolder = 0;
  }
}
