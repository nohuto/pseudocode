/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C014D4DC
 * Callers:
 *     IppStartProtocolManager @ 0x1C014D970 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedList @ 0x1C014D4A4 (IppInitializeLockedList.c)
 *     IppInitializeLockedHashTable @ 0x1C016A828 (IppInitializeLockedHashTable.c)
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
