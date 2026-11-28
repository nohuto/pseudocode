/*
 * XREFs of DPA_Search @ 0x1800D3DD0
 * Callers:
 *     ?AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800ACF10 (-AddPath@CShellUrl@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV?$CDPACoTaskMem@G@@@Z @ 0x1800BA9C0 (-_LoadTasksFromXml@CControlPanelTasks@@AEAAJPEAUIXmlReader@@PEAV-$CDPACoTaskMem@G@@@Z.c)
 *     ?OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z @ 0x180199CB0 (-OnItemAdded@CScopeDialog@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z @ 0x18019CF68 (-_RemoveItemFromDataObjectsAndBasket@CScopeDialog@@AEAAJPEAUIShellItem@@PEAH@Z.c)
 *     ?SortedInsertPtr@?$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z @ 0x1802B4FBC (-SortedInsertPtr@-$CDPA@GVCTContainer_PolicyCoTaskMem@@@@QEAAHPEBGHP6AH00_J@Z1I0@Z.c)
 *     _DevicePathsFromContainerIDEx @ 0x1802B56EC (_DevicePathsFromContainerIDEx.c)
 *     ?_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV?$CDPACoTaskMem@G@@PEAPEBGKH@Z @ 0x1802B7890 (-_RepackageEventHandlerListAsDPA@CAutoplayDeviceEventHandlerInfo@@IEAAJAEAV-$CDPACoTaskMem@G@@PE.c)
 *     ?_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z @ 0x1802D1C00 (-_IncludeItem@COtherUserEnumerator@@MEAA_NPEAUIObjectWithOwner@@@Z.c)
 *     ?BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18030DF30 (-BindToItem@CDynamicStorage@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z @ 0x18030E760 (-OpenStorage@CDynamicStorage@@UEAAJPEBGPEAUIStorage@@KPEAPEAGKPEAPEAU2@@Z.c)
 *     ?OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z @ 0x18030E810 (-OpenStream@CDynamicStorage@@UEAAJPEBGPEAXKKPEAPEAUIStream@@@Z.c)
 *     ?_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z @ 0x18030EE28 (-_InsertItem@CDynamicStorage@@AEAAJPEBGPEAUIShellItem@@W4tagDSTGF@@@Z.c)
 *     ?_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z @ 0x1803FCA3C (-_WriteRemainingOpenProps@PropsToXmlEngine@@IEAAJPEBUXMLPROP_ITEM@@@Z.c)
 *     ?_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z @ 0x18047E2FC (-_s_GetUserTileData@CHomeGroupUserTileHelper@@CAJPEBGPEAPEAEPEAK@Z.c)
 * Callees:
 *     ?DPAPidlCompare@@YAHPEBX0_J@Z @ 0x1800D3EA0 (-DPAPidlCompare@@YAHPEBX0_J@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

int __stdcall DPA_Search(HDPA hdpa, void *pFind, int iStart, PFNDACOMPARE pfnCompare, LPARAM lParam, UINT options)
{
  __int64 v6; // r14
  int v7; // ebx
  int v9; // esi
  __int64 v12; // rdi
  int v13; // eax
  void *v15; // rdx
  int v16; // eax
  int v17; // ebp
  __int64 v18; // rdi
  int v19; // r14d
  __int64 v20; // rsi

  v6 = *(int *)hdpa;
  v7 = -1;
  v9 = iStart;
  if ( (options & 1) == 0 )
  {
    v12 = iStart;
    if ( iStart >= v6 )
      return v7;
    while ( 1 )
    {
      if ( pfnCompare == CTaskXmlFile::FindApplet )
      {
        v13 = CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)hdpa + 1) + 8 * v12), -1, (LPCWCH)lParam, -1, 1) - 2;
      }
      else
      {
        v15 = *(void **)(*((_QWORD *)hdpa + 1) + 8 * v12);
        v13 = pfnCompare == DPAPidlCompare
            ? DPAPidlCompare(pFind, v15, lParam)
            : ((__int64 (__fastcall *)(void *, void *, LPARAM))pfnCompare)(pFind, v15, lParam);
      }
      if ( !v13 )
        break;
      ++v9;
      if ( ++v12 >= v6 )
        return v7;
    }
    return v9;
  }
  v16 = 0;
  v17 = 0;
  LODWORD(v18) = 0;
  v19 = v6 - 1;
  if ( v19 < 0 )
  {
LABEL_18:
    if ( (options & 6) != 0 )
    {
      v7 = v18;
      if ( v16 > 0 )
        return v17;
    }
    return v7;
  }
  while ( 1 )
  {
    v18 = (v19 + v17) / 2;
    v20 = v18;
    v16 = ((__int64 (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
            pFind,
            *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v18),
            lParam);
    if ( v16 >= 0 )
      break;
    v19 = v18 - 1;
LABEL_17:
    if ( v17 > v19 )
      goto LABEL_18;
  }
  if ( v16 > 0 )
  {
    v17 = v18 + 1;
    goto LABEL_17;
  }
  if ( (int)v18 > 0 )
  {
    do
    {
      if ( ((unsigned int (__fastcall *)(void *, _QWORD, LPARAM))pfnCompare)(
             pFind,
             *(_QWORD *)(*((_QWORD *)hdpa + 1) + 8 * v20 - 8),
             lParam) )
      {
        break;
      }
      LODWORD(v18) = v18 - 1;
      --v20;
    }
    while ( v20 > 0 );
  }
  return v18;
}
