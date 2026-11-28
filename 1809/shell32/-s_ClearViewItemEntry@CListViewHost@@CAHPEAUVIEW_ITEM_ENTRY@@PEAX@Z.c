/*
 * XREFs of ?s_ClearViewItemEntry@CListViewHost@@CAHPEAUVIEW_ITEM_ENTRY@@PEAX@Z @ 0x1800A0320
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180010C50 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?_PruneVirtualizedItems@CListViewHost@@AEAAXXZ @ 0x180010DC8 (-_PruneVirtualizedItems@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateCachedItems@CListViewHost@@AEAAJHH@Z @ 0x1800A0080 (-_UpdateCachedItems@CListViewHost@@AEAAJHH@Z.c)
 *     ?_ClearVisibleItemCache@CListViewHost@@AEAAXXZ @ 0x1800A02AC (-_ClearVisibleItemCache@CListViewHost@@AEAAXXZ.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B770 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CListViewHost::s_ClearViewItemEntry(_QWORD *p, void *pData)
{
  __int64 v3; // rcx

  if ( p )
  {
    v3 = *p;
    if ( v3 )
    {
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 104LL))(v3, *((unsigned int *)p + 2));
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*p + 16LL))(*p);
    }
    *p = 0LL;
    p[1] = 0LL;
  }
  return 1LL;
}
