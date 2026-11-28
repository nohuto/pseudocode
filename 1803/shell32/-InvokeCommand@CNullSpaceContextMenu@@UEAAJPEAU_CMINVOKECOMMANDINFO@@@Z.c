/*
 * XREFs of ?InvokeCommand@CNullSpaceContextMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180389330
 * Callers:
 *     <none>
 * Callees:
 *     ShouldNavPaneShowLibraries @ 0x18009D950 (ShouldNavPaneShowLibraries.c)
 *     ShouldNavPaneShowAllFolders @ 0x18009D9B0 (ShouldNavPaneShowAllFolders.c)
 *     ShouldNavPaneExpandToCurrentFolder @ 0x18009DA00 (ShouldNavPaneExpandToCurrentFolder.c)
 *     ?SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z @ 0x180166E48 (-SHMapICIVerbToCmdID@@YAJPEAU_CMINVOKECOMMANDINFO@@PEBUICIVERBTOIDMAP@@PEAI@Z.c)
 *     ?UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z @ 0x18038B154 (-UpdateSettingForMenu@CProperTreeHost@@QEAAJW4UPDATESETTING@@@Z.c)
 *     SetNavPaneExpandToCurrentFolder @ 0x180396CC0 (SetNavPaneExpandToCurrentFolder.c)
 *     SetNavPaneShowAllFolders @ 0x180396D00 (SetNavPaneShowAllFolders.c)
 *     SetNavPaneShowLibraries @ 0x180396D40 (SetNavPaneShowLibraries.c)
 */

__int64 __fastcall CNullSpaceContextMenu::InvokeCommand(CNullSpaceContextMenu *this, struct _CMINVOKECOMMANDINFO *a2)
{
  int v3; // ebx
  int v4; // ecx
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = SHMapICIVerbToCmdID(a2, (const struct ICIVERBTOIDMAP *)&unk_180599AE0, &v9);
  if ( v3 < 0 )
    return (unsigned int)v3;
  switch ( v9 )
  {
    case 1u:
      v7 = ShouldNavPaneShowAllFolders();
      v3 = SetNavPaneShowAllFolders(v7 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 1LL;
      return (unsigned int)CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v6);
    case 2u:
      v5 = ShouldNavPaneExpandToCurrentFolder();
      v3 = SetNavPaneExpandToCurrentFolder(v5 == 0);
      if ( v3 < 0 )
        return (unsigned int)v3;
      v6 = 2LL;
      return (unsigned int)CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), v6);
    case 3u:
      if ( (unsigned int)ShouldNavPaneShowLibraries() )
      {
        v4 = 0;
        *(_BYTE *)(*((_QWORD *)this + 2) + 528LL) = 1;
      }
      else
      {
        v4 = 1;
      }
      v3 = SetNavPaneShowLibraries(v4);
      if ( v3 >= 0 )
        CProperTreeHost::UpdateSettingForMenu(*((_QWORD *)this + 2), 1LL);
      break;
  }
  return (unsigned int)v3;
}
