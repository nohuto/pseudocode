/*
 * XREFs of USBPORT_SetDeviceHandleState @ 0x1C000D1C4
 * Callers:
 *     USBPORTBUSIF_RestoreUsbDevice @ 0x1C0005710 (USBPORTBUSIF_RestoreUsbDevice.c)
 *     USBPORT_DeleteDeviceHandle @ 0x1C0005D7C (USBPORT_DeleteDeviceHandle.c)
 *     USBPORT_RemoveDeviceHandle @ 0x1C00064D0 (USBPORT_RemoveDeviceHandle.c)
 *     USBPORT_NeoCreateDevice @ 0x1C000826C (USBPORT_NeoCreateDevice.c)
 *     USBPORT_InitializeDevice @ 0x1C00097E4 (USBPORT_InitializeDevice.c)
 *     USBPORT_DereferenceDeviceHandle @ 0x1C000C2B0 (USBPORT_DereferenceDeviceHandle.c)
 *     USBPORT_Core_iCompleteDoneTransfer @ 0x1C0012F30 (USBPORT_Core_iCompleteDoneTransfer.c)
 *     USBPORT_CreateRootHubPdo @ 0x1C001D2F8 (USBPORT_CreateRootHubPdo.c)
 *     USBPORT_CreateRootHubDeviceHandle @ 0x1C003A79C (USBPORT_CreateRootHubDeviceHandle.c)
 *     USBPORT_AbortAllTransfersAndCloseAllPipes @ 0x1C003CE28 (USBPORT_AbortAllTransfersAndCloseAllPipes.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 */

__int64 __fastcall USBPORT_SetDeviceHandleState(__int64 a1, ULONG_PTR a2, int a3, int a4)
{
  __int64 v7; // rcx
  __int64 result; // rax

  USBPORT_AssertSig(*(_QWORD *)(a1 + 64));
  USBPORT_AssertSig(a2);
  v7 = ((unsigned __int8)*(_DWORD *)(a2 + 324) + 1) & 7;
  *(_DWORD *)(a2 + 324) = v7;
  v7 *= 2LL;
  *(_DWORD *)(a2 + 8 * v7 + 328) = a4;
  result = *(unsigned int *)(a2 + 20);
  *(_DWORD *)(a2 + 8 * v7 + 332) = result;
  *(_DWORD *)(a2 + 20) = a3;
  *(_DWORD *)(a2 + 8 * v7 + 336) = a3;
  return result;
}
