/*
 * XREFs of PciQueryBridgeInterface @ 0x1C0038C40
 * Callers:
 *     PciProcessNewBridgedBus @ 0x1C003AE50 (PciProcessNewBridgedBus.c)
 * Callees:
 *     memset @ 0x1C000E840 (memset.c)
 *     PciSendPnpIrp @ 0x1C0039C00 (PciSendPnpIrp.c)
 */

__int64 __fastcall PciQueryBridgeInterface(__int64 *a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rcx
  _QWORD v7[11]; // [rsp+20h] [rbp-58h] BYREF

  memset(v7, 0, 0x48uLL);
  v4 = *a1;
  v7[4] = 0LL;
  LOWORD(v7[0]) = 2075;
  v7[1] = &GUID_PCI_BRIDGE_INTERFACE;
  v5 = *(_QWORD *)(v4 + 280);
  LODWORD(v7[2]) = 132488;
  v7[3] = a2;
  return PciSendPnpIrp(v5, v7);
}
