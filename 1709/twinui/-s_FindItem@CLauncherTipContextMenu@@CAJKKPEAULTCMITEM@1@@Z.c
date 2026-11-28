/*
 * XREFs of ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x1802CB794
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802C48FC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherTipContextMenu::s_FindItem(
        unsigned int dwHash,
        unsigned int dwFlags,
        CLauncherTipContextMenu::LTCMITEM *pItem)
{
  const CLauncherTipContextMenu::LTCMITEM *v3; // r9
  int v4; // r10d
  unsigned int dwAcceleratorResource; // eax

  v3 = CLauncherTipContextMenu::c_rgItemMap;
  *(_QWORD *)&pItem->dwHash = 0LL;
  pItem->dwAcceleratorResource = 0;
  v4 = -2147023728;
  do
  {
    if ( (__int64)v3 >= (__int64)L"Do not prehash links.  This should only be done by the user." )
      break;
    if ( v3->dwHash == dwHash && (((unsigned __int8)(dwFlags >> 13) ^ LOBYTE(v3->ltcmif)) & 1) == 0 )
    {
      v4 = 0;
      dwAcceleratorResource = v3->dwAcceleratorResource;
      *(_QWORD *)&pItem->dwHash = *(_QWORD *)&v3->dwHash;
      pItem->dwAcceleratorResource = dwAcceleratorResource;
    }
    ++v3;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
