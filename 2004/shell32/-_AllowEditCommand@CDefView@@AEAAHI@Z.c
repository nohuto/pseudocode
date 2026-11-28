/*
 * XREFs of ?_AllowEditCommand@CDefView@@AEAAHI@Z @ 0x1801F4CEC
 * Callers:
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801FCBD8 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_AllowCommand@CDefView@@AEAAHI@Z @ 0x1801F4C3C (-_AllowCommand@CDefView@@AEAAHI@Z.c)
 *     ?_ExplorerCommand@CDefView@@AEAAJI@Z @ 0x1801F7E6C (-_ExplorerCommand@CDefView@@AEAAJI@Z.c)
 */

__int64 __fastcall CDefView::_AllowEditCommand(IUnknown *this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v5; // eax

  v2 = 0;
  if ( ((__int64)this[100].lpVtbl & 0x20) != 0 )
  {
    MessageBeep(0);
  }
  else if ( (unsigned int)CDefView::_AllowCommand((struct IDropTarget **)this, a2) )
  {
    v5 = CDefView::_ExplorerCommand(this, a2);
    if ( v5 < 0 && v5 != -2147023673 && v5 != -2144927744 )
      MessageBeep(0);
    return 1;
  }
  return v2;
}
