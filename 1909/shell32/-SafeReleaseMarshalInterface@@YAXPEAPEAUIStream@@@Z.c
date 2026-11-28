/*
 * XREFs of ?SafeReleaseMarshalInterface@@YAXPEAPEAUIStream@@@Z @ 0x18020B6DC
 * Callers:
 *     ?InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18008FE20 (-InvokeCommand@CDefFolderMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?_StartExtractionThread@CDragDropHelper@@AEAAXXZ @ 0x18022D42C (-_StartExtractionThread@CDragDropHelper@@AEAAXXZ.c)
 *     ?Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x180281E00 (-Drop@CDrivesDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     ?_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z @ 0x1802F0C1C (-_LaunchThread@CBitBucket@@AEAAJPEAUHWND__@@PEAUIDataObject@@_KPEBUDFMICS@@@Z.c)
 *     ?Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18036A920 (-Invoke@CDiscImageMountVerb@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z @ 0x18038B964 (-_AddToRegistrationList@CItemHandlerCache@@AEAAJPEAUIShellItem@@H@Z.c)
 *     ?_BeginAction@CProgressDialog@@AEAAJK@Z @ 0x18039E9EC (-_BeginAction@CProgressDialog@@AEAAJK@Z.c)
 *     ?PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z @ 0x180485614 (-PostLoadFileMessageToBGThread@CRichPreviewThreadData@@QEAAJPEAUIShellItem@@K@Z.c)
 *     SHInvokeCommandOnBackgroundThread @ 0x1804EBF48 (SHInvokeCommandOnBackgroundThread.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall SafeReleaseMarshalInterface(struct IStream **a1)
{
  IStream *v1; // rbx

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    CoReleaseMarshalData(v1);
    ((void (__fastcall *)(IStream *))v1->lpVtbl->Release)(v1);
  }
}
