/*
 * XREFs of ??$SafeRelease@UIShellView@@@@YGXPAPAUIShellView@@@Z @ 0x699484B0
 * Callers:
 *     ?DestroyFrameWindow@CDUIViewFrame@@UAGJXZ @ 0x698B4A40 (-DestroyFrameWindow@CDUIViewFrame@@UAGJXZ.c)
 *     ?_ConnectToView@CTemplateBackground@@AAEJH@Z @ 0x698CB6A3 (-_ConnectToView@CTemplateBackground@@AAEJH@Z.c)
 *     ?_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrelationVectorServiceProvider@@@Z @ 0x698FAF45 (-_SwitchView@CExplorerBrowser@@AAEJPAUIShellFolder@@PBU_ITEMIDLIST_ABSOLUTE@@HPAVTelemetryCorrel.c)
 *     ?Destroy@CExplorerBrowser@@UAGJXZ @ 0x69900EA0 (-Destroy@CExplorerBrowser@@UAGJXZ.c)
 *     ?_RemoveCopyHook@CDefView@@AAEXXZ @ 0x699012EE (-_RemoveCopyHook@CDefView@@AAEXXZ.c)
 *     ?_OnDestroy@CDesktopBrowser@@IAEJXZ @ 0x699791F7 (-_OnDestroy@CDesktopBrowser@@IAEJXZ.c)
 *     ?_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z @ 0x69B09FEB (-_BeginEnumTask@CItemSetOperations@@AAEJW4ITEM_SET_OPERATION@@PAUIItemSetOperationCallback@@@Z.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x69C2A8CC (-_EnumItemsFromFolder@CEnumTask@@AAEJPAUIShellFolder2@@PAUIItemStoreOwner@@PAV-$CDSA@UtagITEMKEY.c)
 *     ?_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z @ 0x69C2C29D (-_StartEnumThread@CEnumTask@@AAEJPAPAVCEventResult@@PAPAVCEnumLock@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CDefView@@UAGKXZ @ 0x69947B20 (-Release@CDefView@@UAGKXZ.c)
 */

void __thiscall SafeRelease<IShellView>(CDefView **this)
{
  CDefView *v1; // edx
  signed __int32 (__stdcall *v2)(CDefView *); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(signed __int32 (__stdcall **)(CDefView *))(*(_DWORD *)v1 + 8);
    if ( v2 == CDefView::Release )
      CDefView::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CDefView *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
