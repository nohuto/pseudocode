/*
 * XREFs of ??0CCollectionDispatchEvent@@QAE@PAUICollectionEventSink@@@Z @ 0x69C0BA7E
 * Callers:
 *     ?OnPrepareDone@CCollectionSink@@UAGJIJ@Z @ 0x69965930 (-OnPrepareDone@CCollectionSink@@UAGJIJ@Z.c)
 *     ?OnCollectionChanged@CCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999C6E0 (-OnCollectionChanged@CCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999C760 (-OnGetCountDone@CCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999C7E0 (-OnItemsAdded@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999C880 (-OnItemsDeleted@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ??0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z @ 0x69C0BB8B (--0CItemMovedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z.c)
 *     ??0CItemTranslatedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z @ 0x69C0BBE7 (--0CItemTranslatedEvent@@QAE@PAUICollectionEventSink@@PAUIItem@@1@Z.c)
 *     ?OnCancelled@CCollectionSink@@UAGJXZ @ 0x69C0C3B0 (-OnCancelled@CCollectionSink@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

CCollectionDispatchEvent *__thiscall CCollectionDispatchEvent::CCollectionDispatchEvent(
        CCollectionDispatchEvent *this,
        struct ICollectionEventSink *a2)
{
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  *((_DWORD *)this + 1) = a2;
  (*(void (__thiscall **)(_DWORD, struct ICollectionEventSink *))(*(_DWORD *)a2 + 4))(
    *(_DWORD *)(*(_DWORD *)a2 + 4),
    a2);
  return this;
}
