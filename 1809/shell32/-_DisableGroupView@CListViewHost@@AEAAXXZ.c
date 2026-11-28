/*
 * XREFs of ?_DisableGroupView@CListViewHost@@AEAAXXZ @ 0x1800A1F64
 * Callers:
 *     ?OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x180010C50 (-OnItemsDeleted@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18009FB80 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z @ 0x18040B770 (-OnItemsAdded@CListViewHost@@UEAAJIIIW4tagCHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x1800AF820 (DSA_DestroyCallback.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_DisableGroupView(CListViewHost *this)
{
  struct _DSA *v2; // rcx

  if ( (*((_DWORD *)this + 210) & 0x200) != 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 768LL))(*((_QWORD *)this + 108), 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 108) + 872LL))(*((_QWORD *)this + 108));
    v2 = (struct _DSA *)*((_QWORD *)this + 22);
    if ( v2 )
    {
      g_pfn_DSA_DestroyCallback(v2, CListViewHost::s_ClearGroupItemEntry, 0LL);
      *((_QWORD *)this + 22) = 0LL;
    }
    *((_DWORD *)this + 210) &= ~0x200u;
  }
}
