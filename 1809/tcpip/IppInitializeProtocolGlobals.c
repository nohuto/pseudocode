/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C0175A24
 * Callers:
 *     IppStartProtocolManager @ 0x1C00C3DE0 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedHashTable @ 0x1C00BAB88 (IppInitializeLockedHashTable.c)
 *     IppInitializeLockedList @ 0x1C00DC838 (IppInitializeLockedList.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 19376);
  *(_QWORD *)(a1 + 19424) = a1 + 19416;
  *(_QWORD *)(a1 + 19416) = a1 + 19416;
  IppInitializeLockedHashTable(a1 + 19824);
  IppInitializeLockedList(a1 + 19856);
  IppInitializeLockedList(a1 + 456);
}
