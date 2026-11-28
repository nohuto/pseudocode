/*
 * XREFs of ?v_ExecItem@CMenuSFToolbar@@MEAAJH@Z @ 0x180525C00
 * Callers:
 *     <none>
 * Callees:
 *     ILCloneFirst @ 0x180092830 (ILCloneFirst.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x1805143C0 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805162EC (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180520A00 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z @ 0x1805266C0 (-v_InvalidateItem@CMenuSFToolbar@@UEAAJPEAUtagSMDATA@@K@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_ExecItem(CMenuSFToolbar *this, unsigned int a2)
{
  CMenuSFToolbar *v2; // r14
  struct IBDATA *v5; // rax
  IBDATA *v6; // rsi
  unsigned int v7; // ebp
  _QWORD *v8; // rax
  const ITEMIDLIST *v9; // rcx
  ITEMIDLIST *v10; // rax
  const struct _ITEMID_CHILD *v11; // rdi
  struct tagSMDATA v13; // [rsp+40h] [rbp-58h] BYREF

  v2 = (CMenuSFToolbar *)((char *)this - 376);
  v5 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  v6 = v5;
  v7 = -2147467259;
  if ( v5 )
  {
    if ( (*((_BYTE *)this + 120) & 8) == 0 && a2 != *((_DWORD *)this + 15) && a2 != *((_DWORD *)this + 40) )
    {
      v8 = (_QWORD *)*((_QWORD *)v5 + 3);
      v9 = v8 ? (const ITEMIDLIST *)*v8 : 0LL;
      v10 = ILCloneFirst(v9);
      v11 = (const struct _ITEMID_CHILD *)v10;
      if ( v10 )
      {
        v13.pidlFolder = (LPITEMIDLIST)*((_QWORD *)this - 21);
        v13.dwMask = 1;
        v13.pidlItem = v10;
        CMenuSFToolbar::v_InvalidateItem(this, &v13, 0xA0u);
        v7 = CMenuSFToolbar::CallCB(v2, v11, 9u, 0LL, 0LL);
        if ( v7 == 1 )
          v7 = SHInvokeCommandWithFlagsAndSite(
                 *(_QWORD *)(*((_QWORD *)this + 5) + 256LL),
                 v2 != 0LL ? (_DWORD)this + 8 : 0,
                 *((_QWORD *)this - 20));
        CoTaskMemFree(v11);
      }
    }
    IBDATA::Release(v6);
  }
  return v7;
}
