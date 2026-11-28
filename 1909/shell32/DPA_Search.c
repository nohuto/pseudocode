/*
 * XREFs of DPA_Search @ 0x1800EC9B0
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800D7450 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800E6B00 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x1801E1E00 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x1801E559C (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x180317B98 (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1803183F8 (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x18031A780 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x180335A70 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1803764C0 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x180376D60 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x180376E20 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18037744C (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x18046D578 (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x1804F3D88 (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
