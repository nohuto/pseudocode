/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z @ 0x1802BDC10
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802B5FA0 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, unsigned int hash)
{
  const unsigned int *v3; // rax
  int v4; // eax
  const unsigned int *i; // rcx

  v3 = CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( *v3 == hash )
      return 1;
    ++v3;
  }
  while ( v3 != CLauncherTipContextMenu::c_rgSkippedDuplicateItems );
  v4 = 0;
  for ( i = CLauncherTipContextMenu::c_rgSkippedDuplicateItems; *i != hash; ++i )
  {
    if ( (unsigned int)++v4 >= 4 )
      return 0;
  }
  if ( this->_rgIsDeduplicatedItemAdded[v4] )
    return 1;
  this->_rgIsDeduplicatedItemAdded[v4] = 1;
  return 0;
}
