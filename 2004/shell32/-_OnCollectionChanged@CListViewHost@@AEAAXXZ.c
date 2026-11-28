/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180081B00
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z @ 0x180081B30 (-OnCollectionChanged@CListViewHost@@UEAAJIW4COLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180430F4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007FCC0 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800809D8 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800BB980 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 214) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this) || (*((_BYTE *)this + 1000) & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && (*((_BYTE *)this + 1000) & 0x20) == 0 )
        goto LABEL_11;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      SHSetWindowBits(*((_QWORD *)this + 105), 4294967280LL, 256LL);
      if ( (*((_BYTE *)this + 1000) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 110) + 424LL))(*((_QWORD *)this + 110), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 105), 4294967280LL, 256LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 110) + 424LL))(*((_QWORD *)this + 110), 0LL);
LABEL_11:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
