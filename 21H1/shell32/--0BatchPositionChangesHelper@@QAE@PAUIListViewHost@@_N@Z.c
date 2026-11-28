/*
 * XREFs of ??0BatchPositionChangesHelper@@QAE@PAUIListViewHost@@_N@Z @ 0x6996A659
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x6999B9E0 (-OnCollectionChanged@CListViewHost@@UAGJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BB00 (-OnItemsAdded@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x6999BCE0 (-OnItemsDeleted@CListViewHost@@UAGJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z @ 0x6992AEB8 (-SetListViewHost@BatchPositionChangesHelper@@QAEXPAUIListViewHost@@_N@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     __EH_epilog3 @ 0x699A8155 (__EH_epilog3.c)
 *     __EH_prolog3 @ 0x699A818C (__EH_prolog3.c)
 */

BatchPositionChangesHelper *__thiscall BatchPositionChangesHelper::BatchPositionChangesHelper(
        BatchPositionChangesHelper *this,
        struct IListViewHost *a2,
        bool a3)
{
  *(_BYTE *)this = a3;
  *((_BYTE *)this + 1) = 0;
  *((_DWORD *)this + 1) = 0;
  BatchPositionChangesHelper::SetListViewHost(this, a2, a3);
  return this;
}
