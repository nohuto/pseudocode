/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x180060744
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x1800606A0 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18040EA4C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x180062B54 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x1800630F8 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1800767F8 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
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
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL, 256LL);
      if ( (*((_BYTE *)this + 984) & 0x20) != 0 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
      SHSetWindowBits(*((_QWORD *)this + 103), 4294967280LL, 256LL, 0LL);
      goto LABEL_11;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 108) + 424LL))(*((_QWORD *)this + 108), 0LL);
LABEL_11:
    CListViewHost::_UpdateArrangeFeedback(this);
  }
}
