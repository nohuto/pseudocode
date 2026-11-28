/*
 * XREFs of USBPORT_EtwWriteHcDeviceEndpointData3 @ 0x1C0019B2C
 * Callers:
 *     USBPORT_Core_CompleteAbortRequest @ 0x1C0007184 (USBPORT_Core_CompleteAbortRequest.c)
 *     USBPORT_BulkOrInterruptTransfer @ 0x1C000C530 (USBPORT_BulkOrInterruptTransfer.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_ProcessURB @ 0x1C0015C30 (USBPORT_ProcessURB.c)
 *     USBPORT_SCT_VendorClassCommand @ 0x1C0019810 (USBPORT_SCT_VendorClassCommand.c)
 *     USBPORT_SCT_GetSetDescriptor @ 0x1C0019970 (USBPORT_SCT_GetSetDescriptor.c)
 *     USBPORT_AbortPipe @ 0x1C003B860 (USBPORT_AbortPipe.c)
 *     USBPORT_GetMSFeatureDescriptor @ 0x1C003BAD0 (USBPORT_GetMSFeatureDescriptor.c)
 *     USBPORT_IsochTransfer @ 0x1C003BC90 (USBPORT_IsochTransfer.c)
 *     USBPORT_SCT_GetConfiguration @ 0x1C003C3A0 (USBPORT_SCT_GetConfiguration.c)
 *     USBPORT_SCT_GetInterface @ 0x1C003C4F0 (USBPORT_SCT_GetInterface.c)
 *     USBPORT_SCT_GetStatus @ 0x1C003C650 (USBPORT_SCT_GetStatus.c)
 *     USBPORT_SCT_SetClearFeature @ 0x1C003C7F0 (USBPORT_SCT_SetClearFeature.c)
 *     USBPORT_SyncClearStall @ 0x1C003C9E0 (USBPORT_SyncClearStall.c)
 *     USBPORT_SyncResetPipe @ 0x1C003CAD0 (USBPORT_SyncResetPipe.c)
 *     USBPORT_SyncResetPipeAndClearStall @ 0x1C003CC30 (USBPORT_SyncResetPipeAndClearStall.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0022960 (__security_check_cookie.c)
 */

NTSTATUS __fastcall USBPORT_EtwWriteHcDeviceEndpointData3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const EVENT_DESCRIPTOR *a4,
        const GUID *ActivityId,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10,
        int a11)
{
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+38h] [rbp-71h] BYREF
  __int64 v17; // [rsp+48h] [rbp-61h]
  __int64 v18; // [rsp+50h] [rbp-59h]
  __int64 v19; // [rsp+58h] [rbp-51h]
  __int64 v20; // [rsp+60h] [rbp-49h]
  __int64 v21; // [rsp+68h] [rbp-41h]
  __int64 v22; // [rsp+70h] [rbp-39h]
  __int64 v23; // [rsp+78h] [rbp-31h]
  __int64 v24; // [rsp+80h] [rbp-29h]
  __int64 v25; // [rsp+88h] [rbp-21h]
  __int64 v26; // [rsp+90h] [rbp-19h]
  __int64 v27; // [rsp+98h] [rbp-11h]
  int v28; // [rsp+A0h] [rbp-9h]
  int v29; // [rsp+A4h] [rbp-5h]

  if ( !EtwEventEnabled(EtwRegHandle, a4) )
    return 0;
  UserData.Ptr = *(_QWORD *)(a1 + 64) + 5984LL;
  v29 = 0;
  v17 = a2 + 480;
  *(_QWORD *)&UserData.Size = 20LL;
  v19 = a3 + 604;
  v21 = a3 + 628;
  v23 = a6;
  v25 = a8;
  v27 = a10;
  v28 = a11;
  v18 = 48LL;
  v20 = 24LL;
  v22 = 7LL;
  v24 = 8LL;
  v26 = 8LL;
  return EtwWrite(EtwRegHandle, a4, ActivityId, 7u, &UserData);
}
