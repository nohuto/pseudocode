/*
 * XREFs of ??1?$AutoPtrRtlHeap@Utag_STATE_ENUM_ITEM@@@@QEAA@XZ @ 0x1800094E0
 * Callers:
 *     ?Register@StateLock@@SAJPEAX@Z @ 0x1800072D8 (-Register@StateLock@@SAJPEAX@Z.c)
 *     ?Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z @ 0x18000761C (-Create@StateLock@@SAJPEAXPEAPEAU_HSTATE_LOCK@@@Z.c)
 *     ?BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z @ 0x180007B9C (-BuildFilename@StateLock@@SAJPEAXPEAPEAG@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180008EB4 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z @ 0x1800DB5B0 (-AddContainers@Containers@WalkStructuredState@@QEAAJPEAX@Z.c)
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DBFB4 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>::~AutoPtrRtlHeap<tag_STATE_ENUM_ITEM>(PVOID *a1)
{
  return AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(*a1);
}
