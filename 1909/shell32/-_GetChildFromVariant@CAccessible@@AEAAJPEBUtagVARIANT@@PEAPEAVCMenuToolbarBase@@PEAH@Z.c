/*
 * XREFs of ?_GetChildFromVariant@CAccessible@@AEAAJPEBUtagVARIANT@@PEAPEAVCMenuToolbarBase@@PEAH@Z @ 0x180519FD0
 * Callers:
 *     ?InitAcc@CAccessible@@QEAAJXZ @ 0x1805198F8 (-InitAcc@CAccessible@@QEAAJXZ.c)
 *     ?_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z @ 0x18051A230 (-_Navigate@CAccessible@@AEAAJJUtagVARIANT@@PEAU2@@Z.c)
 *     ?accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z @ 0x18051A940 (-accHitTest@CAccessible@@UEAAJJJPEAUtagVARIANT@@@Z.c)
 *     ?accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z @ 0x18051AB00 (-accLocation@CAccessible@@UEAAJPEAJ000UtagVARIANT@@@Z.c)
 *     ?get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z @ 0x18051AF60 (-get_accChild@CAccessible@@UEAAJUtagVARIANT@@PEAPEAUIDispatch@@@Z.c)
 *     ?get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18051B560 (-get_accKeyboardShortcut@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x18051B7D0 (-get_accName@CAccessible@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAccessible::_GetChildFromVariant(
        CAccessible *this,
        const struct tagVARIANT *a2,
        struct CMenuToolbarBase **a3,
        int *a4)
{
  unsigned int v4; // ebx
  int v8; // ebp
  struct CMenuToolbarBase *v10; // rax

  v4 = 0;
  if ( a3 )
    *a3 = 0LL;
  *a4 = -1;
  v8 = 0;
  if ( a2->vt != 3 )
    return 2147500037LL;
  if ( a2->lVal >= 0 )
  {
    if ( !a3 )
    {
      v8 = SendMessageW(*(HWND *)(*((_QWORD *)this + 10) + 16LL), 0x418u, 0LL, 0LL);
      goto LABEL_12;
    }
    v10 = (struct CMenuToolbarBase *)*((_QWORD *)this + 9);
LABEL_10:
    *a3 = v10;
LABEL_12:
    if ( a3 && *a3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a3 + 8LL))(*a3);
    goto LABEL_15;
  }
  if ( a3 )
  {
    v10 = (struct CMenuToolbarBase *)*((_QWORD *)this + 10);
    goto LABEL_10;
  }
LABEL_15:
  *a4 = v8 + (a2->lVal & 0x7FFFFFFF) - 1;
  if ( a3 )
  {
    if ( !*a3 )
      return (unsigned int)-2147467259;
  }
  return v4;
}
