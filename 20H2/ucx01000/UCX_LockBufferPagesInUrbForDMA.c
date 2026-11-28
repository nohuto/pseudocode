/*
 * XREFs of UCX_LockBufferPagesInUrbForDMA @ 0x1C00033D0
 * Callers:
 *     UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA @ 0x1C0001970 (UCX_LOCK_BUFFER_PAGES_IN_URB_FOR_DMA.c)
 *     Xrb_ProcessSubmitUrbIoctl @ 0x1C00019D0 (Xrb_ProcessSubmitUrbIoctl.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0001F70 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C00021D0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     Urb_USBPORTStyle_ProcessURB @ 0x1C0002AD0 (Urb_USBPORTStyle_ProcessURB.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0003470 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C00036B0 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0003EE0 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0004550 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C00048E0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0011B10 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C001CBE0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C001CE10 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C001D050 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C001D310 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 * Callees:
 *     <none>
 */

void __fastcall UCX_LockBufferPagesInUrbForDMA(__int64 a1)
{
  struct _MDL *Mdl; // rax

  Mdl = IoAllocateMdl(*(PVOID *)(a1 + 40), *(_DWORD *)(a1 + 36), 0, 0, 0LL);
  *(_QWORD *)(a1 + 48) = Mdl;
  if ( Mdl )
  {
    MmProbeAndLockPages(Mdl, 0, (LOCK_OPERATION)((*(_DWORD *)(a1 + 32) & 1) != 0));
    *(_DWORD *)(a1 + 16) |= 0x20000000u;
  }
}
