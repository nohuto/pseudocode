/*
 * XREFs of IppInitializeProtocolGlobals @ 0x1C0144A60
 * Callers:
 *     IppStartProtocolManager @ 0x1C0144F30 (IppStartProtocolManager.c)
 * Callees:
 *     IppInitializeLockedList @ 0x1C0144A30 (IppInitializeLockedList.c)
 *     IppInitializeLockedHashTable @ 0x1C01620C4 (IppInitializeLockedHashTable.c)
 */

void __fastcall IppInitializeProtocolGlobals(__int64 a1)
{
  IppInitializeLockedList(a1 + 17296);
  *(_QWORD *)(a1 + 17344) = a1 + 17336;
  *(_QWORD *)(a1 + 17336) = a1 + 17336;
  IppInitializeLockedHashTable(a1 + 17728);
  IppInitializeLockedList(a1 + 17760);
  IppInitializeLockedList(a1 + 464);
}
