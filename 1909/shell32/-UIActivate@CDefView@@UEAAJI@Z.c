/*
 * XREFs of ?UIActivate@CDefView@@UEAAJI@Z @ 0x1800B8170
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetFocus@CDefView@@AEAAXXZ @ 0x180061768 (-_SetFocus@CDefView@@AEAAXXZ.c)
 *     ?_OnDeactivate@CDefView@@AEAAHXZ @ 0x18006D718 (-_OnDeactivate@CDefView@@AEAAHXZ.c)
 *     ?_ShowHideListView@CDefView@@AEAAJXZ @ 0x1800B822C (-_ShowHideListView@CDefView@@AEAAJXZ.c)
 *     ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800B84C8 (-_OnActivate@CDefView@@AEAAHI@Z.c)
 *     ?_GetViewFlags@CDefView@@AEAA?AW4BROWSER_VIEW_FLAGS@@XZ @ 0x1800B85F4 (-_GetViewFlags@CDefView@@AEAA-AW4BROWSER_VIEW_FLAGS@@XZ.c)
 *     ?_LoadPersistedHistory@CDefView@@AEAAJXZ @ 0x1800C7824 (-_LoadPersistedHistory@CDefView@@AEAAJXZ.c)
 */

__int64 __fastcall CDefView::UIActivate(HWND *this, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi

  v3 = a2;
  if ( (_DWORD)a2 )
  {
    if ( (CDefView::_GetViewFlags(this, a2, a3) & 0x200) == 0 )
      SetWindowPos(this[79], 0LL, 0, 0, 0, 0, 0x43u);
    if ( v3 == 2 )
    {
      if ( ((_DWORD)this[100] & 0x10000000) != 0 )
      {
        if ( (unsigned int)IUnknown_HasFocusIO(this[152]) )
          CDefView::_SetFocus((CDefView *)this);
      }
      else
      {
        CDefView::_SetFocus((CDefView *)this);
        if ( !this[83] )
          *((_DWORD *)this + 164) = 0;
      }
    }
    CDefView::_OnActivate((CDefView *)this, v3);
    if ( ((_DWORD)this[100] & 0x1000000) != 0 )
    {
      CDefView::_LoadPersistedHistory((IUnknown *)this);
      *((_DWORD *)this + 200) &= ~0x1000000u;
    }
    CDefView::_ShowHideListView((CDefView *)this);
  }
  else
  {
    CDefView::_OnDeactivate((CDefView *)this);
  }
  return 0LL;
}
