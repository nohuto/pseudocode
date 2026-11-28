/*
 * XREFs of DPA_Search @ 0x1800F6580
 * Callers:
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800D6E20 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800EAB30 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801DEF10 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801E26A0 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1803121A8 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x180312A20 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x180314DD8 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1803303D0 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180371220 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180371AC0 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180371B80 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18037219C (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18046BBD0 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1804F38D8 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v7; // r14
  int v9; // edi
  __int64 v11; // rbx
  int v13; // ebx
  int v14; // eax
  int v15; // ebp
  __int64 v16; // rdi
  int v17; // r14d
  __int64 v18; // rsi

  v7 = *(int *)hdpa;
  v9 = iStart;
  if ( (options & 1) == 0 )
  {
    v11 = iStart;
    if ( iStart >= v7 )
      return -1;
    while ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
              pFind,
              *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v11),
              lParam) )
    {
      ++v9;
      if ( ++v11 >= v7 )
        return -1;
    }
    return v9;
  }
  v13 = -1;
  v14 = 0;
  v15 = 0;
  LODWORD(v16) = 0;
  v17 = v7 - 1;
  if ( v17 < 0 )
  {
LABEL_13:
    if ( (options & 6) != 0 )
    {
      v13 = v16;
      if ( v14 > 0 )
        return v15;
    }
    return v13;
  }
  while ( 1 )
  {
    v16 = (v17 + v15) / 2;
    v18 = v16;
    v14 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v16),
            lParam);
    if ( v14 >= 0 )
      break;
    v17 = v16 - 1;
LABEL_12:
    if ( v15 > v17 )
      goto LABEL_13;
  }
  if ( v14 > 0 )
  {
    v15 = v16 + 1;
    goto LABEL_12;
  }
  if ( (int)v16 > 0 )
  {
    do
    {
      if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
             pFind,
             *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v18 - 8),
             lParam) )
      {
        break;
      }
      LODWORD(v16) = v16 - 1;
      --v18;
    }
    while ( v18 > 0 );
  }
  return v16;
}
