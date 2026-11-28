/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C01774A4
 * Callers:
 *     IppStartProtocolManager @ 0x1C009D0B0 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00A9F18 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00CE7C8 (IppInitializeLockedList.c)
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
