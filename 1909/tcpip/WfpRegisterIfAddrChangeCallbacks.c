/*
 * XREFs of WfpRegisterIfAddrChangeCallbacks @ 0x1C025EC44
 * Callers:
 *     IppStartInspectionModule @ 0x1C009FA24 (IppStartInspectionModule.c)
 * Callees:
 *     NetioRegisterAddressChangeNotification @ 0x1C009FCB8 (NetioRegisterAddressChangeNotification.c)
 *     NotifyIpInterfaceChange @ 0x1C009FD78 (NotifyIpInterfaceChange.c)
 *     WfpUnregisterIfAddrChangeCallbacks @ 0x1C01C45E4 (WfpUnregisterIfAddrChangeCallbacks.c)
 */

__int64 WfpRegisterIfAddrChangeCallbacks()
{
  void (__stdcall *v0)(PVOID, PMIB_IPINTERFACE_ROW, MIB_NOTIFICATION_TYPE); // rdx
  ADDRESS_FAMILY v1; // cx
  int v2; // ebx
  void *v3; // r8
  BOOLEAN v4; // r9
  HANDLE *v6; // [rsp+20h] [rbp-18h]

  KeInitializeSpinLock(&gWfpNexthopIfMapLock);
  qword_1C02059A8 = (__int64)&gWfpNexthopIfMap;
  gWfpNexthopIfMap = (__int64)&gWfpNexthopIfMap;
  dword_1C0205998 = 0;
  v2 = NetioRegisterAddressChangeNotification();
  if ( v2 < 0 )
    goto LABEL_6;
  v2 = NotifyIpInterfaceChange(v1, v0, v3, v4, v6);
  if ( v2 == -1073741637 )
    v2 = 0;
  if ( v2 < 0 )
LABEL_6:
    WfpUnregisterIfAddrChangeCallbacks();
  return (unsigned int)v2;
}
