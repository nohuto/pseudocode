/*
 * XREFs of __security_check_cookie @ 0x1C001CA40
 * Callers:
 *     DriverEntry @ 0x1C0001890 (DriverEntry.c)
 *     RootHub_StaticPdoSetup @ 0x1C0002D7C (RootHub_StaticPdoSetup.c)
 *     RootHub_EvtInterruptTxHandler @ 0x1C00048F0 (RootHub_EvtInterruptTxHandler.c)
 *     RootHub_EvtControlTxHandler @ 0x1C0004C50 (RootHub_EvtControlTxHandler.c)
 *     RootHub_Pdo_QueryInterfaceAdd @ 0x1C0006798 (RootHub_Pdo_QueryInterfaceAdd.c)
 *     UsbDevice_Create @ 0x1C0007C40 (UsbDevice_Create.c)
 *     UsbDevice_ResetFromHub @ 0x1C0009968 (UsbDevice_ResetFromHub.c)
 *     UsbDevice_EndpointsConfigureFromHub @ 0x1C0009B14 (UsbDevice_EndpointsConfigureFromHub.c)
 *     UsbDevice_DisableFromHub @ 0x1C000A074 (UsbDevice_DisableFromHub.c)
 *     UsbDevice_EvtRemoteWakeRequestCancel @ 0x1C000A8F0 (UsbDevice_EvtRemoteWakeRequestCancel.c)
 *     UsbDevice_EvtTreePurgeIoInternalDeviceControl @ 0x1C000AC10 (UsbDevice_EvtTreePurgeIoInternalDeviceControl.c)
 *     UsbDevice_EvtMgmtIoInternalDeviceControl @ 0x1C000AE20 (UsbDevice_EvtMgmtIoInternalDeviceControl.c)
 *     UsbDevice_EvtFailMgmtIoInternalDeviceControl @ 0x1C000B890 (UsbDevice_EvtFailMgmtIoInternalDeviceControl.c)
 *     UsbDevice_GetUsbDeviceCharacteristics @ 0x1C000BE4C (UsbDevice_GetUsbDeviceCharacteristics.c)
 *     Endpoint_SetPriority @ 0x1C000C550 (Endpoint_SetPriority.c)
 *     UcxControllerGetDeviceCapabilities @ 0x1C000E3EC (UcxControllerGetDeviceCapabilities.c)
 *     _UcxControllerCreate @ 0x1C000E5B0 (_UcxControllerCreate.c)
 *     Controller_EvtDefaultIoInternalDeviceControl @ 0x1C000FDD0 (Controller_EvtDefaultIoInternalDeviceControl.c)
 *     Controller_EvtAddress0OwnershipIoInternalDeviceControl @ 0x1C0010550 (Controller_EvtAddress0OwnershipIoInternalDeviceControl.c)
 *     Controller_GetTransportCharacteristics @ 0x1C0011E04 (Controller_GetTransportCharacteristics.c)
 *     Controller_RegisterTransportCharacteristicsChangeNotification @ 0x1C00122E8 (Controller_RegisterTransportCharacteristicsChangeNotification.c)
 *     Controller_UnregisterTransportCharacteristicsChangeNotification @ 0x1C0012654 (Controller_UnregisterTransportCharacteristicsChangeNotification.c)
 *     Controller_PurgeTransportChangeNotifications @ 0x1C0012BF4 (Controller_PurgeTransportChangeNotifications.c)
 *     UrbHandler_Legacy_ControlTransfer @ 0x1C0013600 (UrbHandler_Legacy_ControlTransfer.c)
 *     UrbHandler_Legacy_ControlTransferEx @ 0x1C00137C0 (UrbHandler_Legacy_ControlTransferEx.c)
 *     UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer @ 0x1C0013C20 (UrbHandler_USBPORTStyle_Legacy_BulkOrInterruptTransfer.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor @ 0x1C0013FF0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetSetDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature @ 0x1C00142C0 (UrbHandler_USBPORTStyle_Legacy_SCT_SetClearFeature.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand @ 0x1C0014810 (UrbHandler_USBPORTStyle_Legacy_SCT_VendorClassCommand.c)
 *     UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor @ 0x1C0014AE0 (UrbHandler_USBPORTStyle_Legacy_GetMSFeatureDescriptor.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface @ 0x1C0014D20 (UrbHandler_USBPORTStyle_Legacy_SCT_GetInterface.c)
 *     UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration @ 0x1C0014FB0 (UrbHandler_USBPORTStyle_Legacy_SCT_GetConfiguration.c)
 *     McTemplateK0 @ 0x1C001A588 (McTemplateK0.c)
 *     McTemplateK0pqqqqqqqsssz @ 0x1C001A5C8 (McTemplateK0pqqqqqqqsssz.c)
 *     McTemplateK0ppz @ 0x1C001A79C (McTemplateK0ppz.c)
 *     McTemplateK0pppqqQ6 @ 0x1C001A850 (McTemplateK0pppqqQ6.c)
 *     McTemplateK0pppn @ 0x1C001A900 (McTemplateK0pppn.c)
 *     McTemplateK0ppqp @ 0x1C001A990 (McTemplateK0ppqp.c)
 *     McTemplateK0pppppn @ 0x1C001AA20 (McTemplateK0pppppn.c)
 *     McTemplateK0pppppnq @ 0x1C001AAD4 (McTemplateK0pppppnq.c)
 *     McTemplateK0ppppphnNR5 @ 0x1C001AB84 (McTemplateK0ppppphnNR5.c)
 *     McTemplateK0ppppphnNR5q @ 0x1C001AC64 (McTemplateK0ppppphnNR5q.c)
 *     McTemplateK0ppqq @ 0x1C001AD54 (McTemplateK0ppqq.c)
 *     McTemplateK0ppq @ 0x1C001ADE4 (McTemplateK0ppq.c)
 *     Etw_EnableCallback @ 0x1C001AE60 (Etw_EnableCallback.c)
 *     Etw_UrbComplete @ 0x1C001C17C (Etw_UrbComplete.c)
 *     Etw_TransferXrbDispatch @ 0x1C001C3C8 (Etw_TransferXrbDispatch.c)
 *     Etw_IsochTransferUrbDispatch @ 0x1C001C580 (Etw_IsochTransferUrbDispatch.c)
 *     Etw_GetStatusUrbDispatch @ 0x1C001C694 (Etw_GetStatusUrbDispatch.c)
 *     Wmi_Create @ 0x1C001C7C8 (Wmi_Create.c)
 *     __GSHandlerCheckCommon @ 0x1C001CE6C (__GSHandlerCheckCommon.c)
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
