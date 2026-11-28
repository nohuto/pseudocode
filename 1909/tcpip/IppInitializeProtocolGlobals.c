/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C0176E94
 * Callers:
 *     IppStartProtocolManager @ 0x1C009E780 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00AB5B8 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00D1118 (IppInitializeLockedList.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17280);
  *(_QWORD *)(a1 + 17328) = a1 + 17320;
  *(_QWORD *)(a1 + 17320) = a1 + 17320;
  IppInitializeLockedHashTable(a1 + 17720);
  IppInitializeLockedList(a1 + 17752);
  IppInitializeLockedList(a1 + 448);
}
