/*
 * XREFs of __security_check_cookie @ 0x1C001E7B0
 * Callers:
 *     DriverEntry @ 0x1C000189C (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002E2C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C0004A50 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004DF0 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006AC0 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C0007FE0 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009D8C (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009F44 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A664 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000AEF0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000B220 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000B430 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000BED0 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C000C47C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x1C000CB90 (Endpoint_SetPriority.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000F254 (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C000F420 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C0010D10 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C00114B0 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0012E94 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C0013378 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C00136E4 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0013C80 (Controller_PurgeTransportChangeNotifications.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0014700 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C0014900 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0014DE0 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0015220 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0015BE0 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0015E60 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0016130 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     McTemplateK0 @ 0x1C001BB94 (McTemplateK0.c)
 *     McTemplateK0pppn @ 0x1C001BBD4 (McTemplateK0pppn.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001BC64 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0ppppphnNR5q @ 0x1C001BD44 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0pppppn @ 0x1C001BE34 (McTemplateK0pppppn.c)
 *     McTemplateK0pppppnq @ 0x1C001BEE8 (McTemplateK0pppppnq.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001BF98 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0ppq @ 0x1C001C048 (McTemplateK0ppq.c)
 *     McTemplateK0ppqp @ 0x1C001C0C4 (McTemplateK0ppqp.c)
 *     McTemplateK0ppqq @ 0x1C001C154 (McTemplateK0ppqq.c)
 *     McTemplateK0ppz @ 0x1C001C1E4 (McTemplateK0ppz.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001C298 (McTemplateK0pqqqqqqqsssz.c)
 *     Etw_EnableCallback @ 0x1C001C470 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C001D86C (Etw_UrbComplete.c)
 *     Etw_TransferXrbDispatch @ 0x1C001DAA4 (Etw_TransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C001DC58 (Etw_IsochTransferUrbDispatch.c)
 *     Etw_SetClearFeatureUrbDispatch @ 0x1C001DD68 (Etw_SetClearFeatureUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C001DF24 (Etw_GetStatusUrbDispatch.c)
 *     Etw_ClassVendorUrbDispatch @ 0x1C001E064 (Etw_ClassVendorUrbDispatch.c)
 *     Wmi_Create @ 0x1C001E220 (Wmi_Create.c)
 *     __GSHandlerCheckCommon @ 0x1C001E82C (__GSHandlerCheckCommon.c)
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
