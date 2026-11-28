/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1800756A4
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007AD70 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040F0EC (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x180077BD0 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x18007A97C (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800AFA04 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CListViewHost::_OnCollectionChanged(CListViewHost *this)
{
  __int16 v2; // r8

  CListViewHost::_SyncSelectionIndices(this);
  if ( (*((_DWORD *)this + 210) & 1) == 0 )
  {
    if ( !(unsigned int)CListViewHost::_IsPositionedView(this) || (*((_BYTE *)this + 984) & 1) != 0 )
    {
      if ( (v2 & 0x200) == 0 && (*((_BYTE *)this + 984) & 0x20) == 0 )
        goto LABEL_11;
    }
    else if ( (v2 & 0x200) == 0 )
    {
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL);
      if ( (*((_BYTE *)this + 984) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
LABEL_11:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
