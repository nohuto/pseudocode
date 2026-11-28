/*
 * XREFs of ?s_FindItem@CLauncherTipContextMenu@@CAJKKPEAULTCMITEM@1@@Z @ 0x18028BB50
 * Callers:
 *     ?_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z @ 0x180283DB4 (-_AddLinkToCommands@CLauncherTipContextMenu@@AEAAXPEAUIShellItem2@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherTipContextMenu::s_FindItem(
        int a1,
        unsigned int a2,
        struct CLauncherTipContextMenu::LTCMITEM *a3)
{
  GUID *v3; // r9
  int v4; // r10d
  int v5; // eax

  v3 = (GUID *)&CLauncherTipContextMenu::c_rgItemMap;
  *(_QWORD *)a3 = 0LL;
  *((_DWORD *)a3 + 2) = 0;
  v4 = -2147023728;
  do
  {
    if ( (__int64)v3 >= (__int64)&GUID_51d1268c_d0a5_47cc_a514_547f346f45e8 )
      break;
    if ( v3->Data1 == a1 && (((unsigned __int8)(a2 >> 13) ^ LOBYTE(v3->Data2)) & 1) == 0 )
    {
      v4 = 0;
      v5 = *(_DWORD *)v3->Data4;
      *(_QWORD *)a3 = *(_QWORD *)&v3->Data1;
      *((_DWORD *)a3 + 2) = v5;
    }
    v3 = (GUID *)((char *)v3 + 12);
  }
  while ( v4 < 0 );
  return (unsigned int)v4;
}
