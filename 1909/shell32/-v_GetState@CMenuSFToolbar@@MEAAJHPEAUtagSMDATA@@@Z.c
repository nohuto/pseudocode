/*
 * XREFs of ?v_GetState@CMenuSFToolbar@@MEAAJHPEAUtagSMDATA@@@Z @ 0x180525BF0
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x180038380 (ILCloneFirst.c)
 *     ILClone @ 0x1800A1770 (ILClone.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x180513E20 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180515D4C (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?GetButtonCmd@@YAHPEAUHWND__@@H@Z @ 0x18051C17C (-GetButtonCmd@@YAHPEAUHWND__@@H@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetState(HWND *this, unsigned int a2, struct tagSMDATA *a3)
{
  unsigned int ButtonCmd; // eax
  unsigned int v6; // ebp
  int v7; // eax
  struct IBDATA *v8; // rax
  const ITEMIDLIST *v9; // rsi
  IShellFolder *v10; // rcx
  IUnknown *v11; // rcx

  a3->dwMask = 1;
  ButtonCmd = a2;
  v6 = -2147467259;
  if ( a2 == -1 )
  {
    v7 = SendMessageW(*(this - 17), 0x447u, 0LL, 0LL);
    ButtonCmd = GetButtonCmd(*(this - 17), v7);
  }
  v8 = CSFToolbar::_IDToPibData((CSFToolbar *)(this - 47), ButtonCmd, 0LL);
  if ( v8 )
  {
    v9 = (const ITEMIDLIST *)*((_QWORD *)v8 + 3);
    if ( v9 )
      v9 = *(const ITEMIDLIST **)&v9->mkid.cb;
    IBDATA::Release(v8);
    if ( v9 )
    {
      v10 = (IShellFolder *)*(this - 20);
      a3->psf = v10;
      if ( v10 )
        ((void (__fastcall *)(IShellFolder *))v10->lpVtbl->AddRef)(v10);
      a3->pidlFolder = ILClone((LPCITEMIDLIST)*(this - 21));
      a3->pidlItem = ILCloneFirst(v9);
      a3->uIdParent = *((_DWORD *)this[5] + 60);
      v11 = (IUnknown *)((unsigned __int64)(this[5] + 28) & -(__int64)(this[5] != 0LL));
      a3->punk = v11;
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->AddRef)(v11);
      return 0;
    }
  }
  return v6;
}
