/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z @ 0x1802A12FC
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802996F0 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, int a2)
{
  const struct _GUID *v3; // rax
  int v4; // eax
  _DWORD *i; // rcx

  v3 = (const struct _GUID *)&CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( v3->Data1 == a2 )
      return 1;
    v3 = (const struct _GUID *)((char *)v3 + 4);
  }
  while ( v3 != &TOID_LAUNCHERTIPCONTEXTMENU_POPULATECOMMANDS );
  v4 = 0;
  for ( i = &CLauncherTipContextMenu::c_rgSkippedDuplicateItems; *i != a2; ++i )
  {
    if ( (unsigned int)++v4 >= 4 )
      return 0;
  }
  if ( *((_BYTE *)this + v4 + 338) )
    return 1;
  *((_BYTE *)this + v4 + 338) = 1;
  return 0;
}
