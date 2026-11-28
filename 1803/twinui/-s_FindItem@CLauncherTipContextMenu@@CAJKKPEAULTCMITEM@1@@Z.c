/*
 * XREFs of ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x180230B6C
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x1802295EC (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherTipContextMenu::s_FindItem(
        int a1,
        unsigned int a2,
        struct CLauncherTipContextMenu::LTCMITEM *a3)
{
  const wchar_t *v3; // r9
  int v4; // r10d
  int v5; // eax

  v3 = (const wchar_t *)&CLauncherTipContextMenu::c_rgItemMap;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  v4 = -2147023728;
  do
  {
    if ( (__int64)v3 >= (__int64)L"Do not prehash links.  This should only be done by the user." )
      break;
    if ( *(_DWORD *)v3 == a1 && (((unsigned __int8)(a2 >> 13) ^ *((_BYTE *)v3 + 4)) & 1) == 0 )
    {
      v4 = 0;
      v5 = *((_DWORD *)v3 + 2);
      *(_QWORD *)a3 = *(_QWORD *)v3;
      *((_DWORD *)a3 + 2) = v5;
    }
    v3 += 6;
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
