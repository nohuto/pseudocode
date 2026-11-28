/*
 * XREFs of ?SetFolderView@CShellFolderViewOC@@UEAAJPEAUIDispatch@@@Z @ 0x1804AB240
 * Callers:
 *     <none>
 * Callees:
 *     ?_SetupForwarder@CShellFolderViewOC@@AEAAJXZ @ 0x1804ABED0 (-_SetupForwarder@CShellFolderViewOC@@AEAAJXZ.c)
 */

__int64 __fastcall CShellFolderViewOC::SetFolderView(CShellFolderViewOC *this, IUnknown *punk)
{
  IUnknown **v2; // rbx
  unsigned int v5; // esi

  v2 = (IUnknown **)((char *)this + 304);
  v5 = 0;
  ConnectToConnectionPoint(0LL, &DIID_DShellFolderViewEvents, 0, *((IUnknown **)this + 38), (DWORD *)this + 78, 0LL);
  IUnknown_Set(v2, punk);
  if ( *v2 )
    return (unsigned int)CShellFolderViewOC::_SetupForwarder(this);
  return v5;
}
