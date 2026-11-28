/*
 * XREFs of ??1CPrepareDoneEvent@@UAE@XZ @ 0x69C0BC43
 * Callers:
 *     ?OnPrepareDone@CCollectionSink@@UAGJIJ@Z @ 0x69965930 (-OnPrepareDone@CCollectionSink@@UAGJIJ@Z.c)
 *     ?OnCollectionChanged@CCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999C6E0 (-OnCollectionChanged@CCollectionSink@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnGetCountDone@CCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z @ 0x6999C760 (-OnGetCountDone@CCollectionSink@@UAGJIW4COUNT_TYPE@@J@Z.c)
 *     ?OnItemsAdded@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999C7E0 (-OnItemsAdded@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999C880 (-OnItemsDeleted@CCollectionSink@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCancelled@CCollectionSink@@UAGJXZ @ 0x69C0C3B0 (-OnCancelled@CCollectionSink@@UAGJXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CPrepareDoneEvent::~CPrepareDoneEvent(CPrepareDoneEvent *this)
{
  int v1; // eax

  v1 = *((_DWORD *)this + 1);
  *(_DWORD *)this = &CCollectionDispatchEvent::`vftable';
  (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v1 + 8))(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
}
