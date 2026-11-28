/*
 * XREFs of ?_IsSkippedItem@CLauncherTipContextMenu@@AEAA_NK@Z @ 0x18028B8CC
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180283DB4 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall CLauncherTipContextMenu::_IsSkippedItem(CLauncherTipContextMenu *this, int a2)
{
  _DWORD *v3; // rax
  int v4; // eax
  _DWORD *i; // rcx

  v3 = &CLauncherTipContextMenu::c_rgSkippedItems;
  do
  {
    if ( *v3 == a2 )
      return 1;
    ++v3;
  }
  while ( v3 != (_DWORD *)&CLauncherTipContextMenu::c_rgSkippedDuplicateItems );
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
