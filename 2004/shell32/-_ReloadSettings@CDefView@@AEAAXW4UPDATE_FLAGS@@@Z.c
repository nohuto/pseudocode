/*
 * XREFs of ?_ReloadSettings@CDefView@@AEAAXW4UPDATE_FLAGS@@@Z @ 0x180038298
 * Callers:
 *     ?_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z @ 0x1800B24E0 (-_ReloadView@CDefView@@AEAAJW4UPDATE_FLAGS@@@Z.c)
 * Callees:
 *     ?_CallRefresh@CDefView@@AEAAXH@Z @ 0x180037474 (-_CallRefresh@CDefView@@AEAAXH@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180047344 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_ApplySettings@CDefView@@AEAAXHH@Z @ 0x180082394 (-_ApplySettings@CDefView@@AEAAXHH@Z.c)
 */

__int64 __fastcall CDefView::_ReloadSettings(CDefView *a1, unsigned int a2)
{
  unsigned int v4; // ebx

  SHGlobalCounterIncrement(GLOBALCOUNTER_SHELLSETTINGSCHANGED);
  if ( (a2 & 0x10) != 0 )
    CDefView::_CallRefresh(a1, 1);
  v4 = *((_DWORD *)a1 + 164);
  CDefView::_SetUpMenus(a1, v4);
  *((_DWORD *)a1 + 164) = v4;
  CDefView::_ApplySettings(a1, (a2 >> 2) & 1, 1);
  return IsPathSharedW(&pszStart, 1LL);
}
