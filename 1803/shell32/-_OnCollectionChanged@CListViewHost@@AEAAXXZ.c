/*
 * XREFs of ?_OnCollectionChanged@CListViewHost@@AEAAXXZ @ 0x18007F62C
 * Callers:
 *     ?OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z @ 0x18007F590 (-OnCollectionChanged@CListViewHost@@UEAAJIW4tagCOLLECTION_CHANGE_STATE@@@Z.c)
 *     ?_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ @ 0x1803A453C (-_OnDelayedGroupCollectionChanged@CListViewHost@@AEAAXXZ.c)
 * Callees:
 *     ?_SyncSelectionIndices@CListViewHost@@AEAAXXZ @ 0x18007F654 (-_SyncSelectionIndices@CListViewHost@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_IsPositionedView@CListViewHost@@AEAAHXZ @ 0x1803A3EE0 (-_IsPositionedView@CListViewHost@@AEAAHXZ.c)
 *     ?_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ @ 0x1803A6318 (-_UpdateArrangeFeedback@CListViewHost@@AEAAXXZ.c)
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
