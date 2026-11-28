/*
 * XREFs of InterlockedPushEntrySList @ 0x18011448B
 * Callers:
 *     sub_18011EF84 @ 0x18011EF84 (sub_18011EF84.c)
 *     sub_18011F0FC @ 0x18011F0FC (sub_18011F0FC.c)
 *     sub_18011F280 @ 0x18011F280 (sub_18011F280.c)
 *     sub_1801DC378 @ 0x1801DC378 (sub_1801DC378.c)
 *     sub_1801DC538 @ 0x1801DC538 (sub_1801DC538.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
PSLIST_ENTRY __stdcall InterlockedPushEntrySList(PSLIST_HEADER ListHead, PSLIST_ENTRY ListEntry)
{
  return __imp_InterlockedPushEntrySList(ListHead, ListEntry);
}
