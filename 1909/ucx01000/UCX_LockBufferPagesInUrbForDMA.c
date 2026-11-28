/*
 * XREFs of UCX_LockBufferPagesInUrbForDMA @ 0x1C0017BB4
 * Callers:
 *     RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback @ 0x1C0005DC0 (RootHub_Pdo_EvtInternalDeviceControlIrpPreprocessCallback.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0015E60 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0016070 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0016570 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_IsochTransfer @ 0x1C0016790 (UrbHandler_USBPORTStyle_Legacy_IsochTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C00169C0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C0016D00 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus @ 0x1C0016F10 (UrbHandler_USBPORTStyle_Legacy_SCT_GetStatus.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C00171B0 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0017390 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0017620 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C00178F0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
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
