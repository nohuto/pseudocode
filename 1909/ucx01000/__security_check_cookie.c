/*
 * XREFs of __security_check_cookie @ 0x1C00203C0
 * Callers:
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002F9C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004F70 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0005330 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C00071B0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C00087F0 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C000A77C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C000A944 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000B0FC (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000BB00 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000BE90 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000C0C0 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000CB90 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C000D23C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x1C000D9D0 (Endpoint_SetPriority.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C0010224 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C0010410 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0011FD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00127B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C00144D8 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0014A18 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0014DE0 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C00153BC (Controller_PurgeTransportChangeNotifications.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0015E60 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0016070 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0016570 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C00169C0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0017390 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0017620 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C00178F0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     McTemplateK0 @ 0x1C001D6F4 (McTemplateK0.c)
 *     McTemplateK0pppn @ 0x1C001D734 (McTemplateK0pppn.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001D7C4 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0ppppphnNR5q @ 0x1C001D8A4 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0pppppn @ 0x1C001D994 (McTemplateK0pppppn.c)
 *     McTemplateK0pppppnq @ 0x1C001DA48 (McTemplateK0pppppnq.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001DAF8 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0ppq @ 0x1C001DBA8 (McTemplateK0ppq.c)
 *     McTemplateK0ppqp @ 0x1C001DC24 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001DCB4 (McTemplateK0ppqq.c)
 *     McTemplateK0ppz @ 0x1C001DD44 (McTemplateK0ppz.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001DDF8 (McTemplateK0pqqqqqqqsssz.c)
 *     Etw_EnableCallback @ 0x1C001DFD0 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C001F42C (Etw_UrbComplete.c)
 *     Etw_TransferXrbDispatch @ 0x1C001F670 (Etw_TransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C001F830 (Etw_IsochTransferUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x1C001F94C (Etw_SetClearFeatureUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C001FB10 (Etw_GetStatusUrbDispatch.c)
 *     Etw_ClassVendorUrbDispatch @ 0x1C001FC5C (Etw_ClassVendorUrbDispatch.c)
 *     Wmi_Create @ 0x1C001FE20 (Wmi_Create.c)
 *     __GSHandlerCheckCommon @ 0x1C002043C (__GSHandlerCheckCommon.c)
 * Callees:
 *     <none>
 */

void __cdecl _security_check_cookie(uintptr_t StackCookie)
{
  __int64 v1; // rcx

  if ( StackCookie != _security_cookie )
ReportFailure:
    _report_gsfailure(StackCookie);
  v1 = __ROL8__(StackCookie, 16);
  if ( (_WORD)v1 )
  {
    StackCookie = __ROR8__(v1, 16);
    goto ReportFailure;
  }
}
