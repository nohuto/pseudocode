/*
 * XREFs of ?_AddItemToView@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D06D4
 * Callers:
 *     ?_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z @ 0x1804D1554 (-_HandleAddLocationHelper@CManageLibraryLocationBase@@IEAAJPEAUIShellItem@@@Z.c)
 *     ?_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ @ 0x1804D2DAC (-_PopulateLocationExplorer@CManageLibraryLocationBase@@IEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIShellItem@@PEAPEAU4@PEAHPEAK@Z @ 0x1804CF2E4 (-FindItemInView@@YAJPEAUIResultsFolderEx@@PEAUIFolderView2@@PEAVCSaveLocationPropertyBag@@PEAUIS.c)
 */

__int64 __fastcall CManageLibraryLocationBase::_AddItemToView(CManageLibraryLocationBase *this, struct IShellItem *a2)
{
  unsigned int v3; // ebx
  struct CSaveLocationPropertyBag *v5; // r14
  int ItemInView; // eax
  int v7; // edi
  struct IShellItem *v9; // [rsp+40h] [rbp-38h] BYREF
  struct IShellItem *v10; // [rsp+48h] [rbp-30h] BYREF

  v3 = 0;
  v5 = (struct CSaveLocationPropertyBag *)(((unsigned __int64)this + 24) & -(__int64)(this != 0LL));
  ItemInView = FindItemInView(
                 *((struct IResultsFolderEx **)this + 43),
                 *((struct IFolderView2 **)this + 44),
                 v5,
                 a2,
                 &v10,
                 0LL,
                 0LL);
  v7 = ItemInView;
  if ( ItemInView )
  {
    if ( ItemInView == 1 )
    {
      v7 = (*(__int64 (__fastcall **)(_QWORD, struct IShellItem *))(**((_QWORD **)this + 43) + 24LL))(
             *((_QWORD *)this + 43),
             a2);
      if ( v7 < 0 )
        return (unsigned int)v7;
      if ( (unsigned int)FindItemInView(
                           *((struct IResultsFolderEx **)this + 43),
                           *((struct IFolderView2 **)this + 44),
                           v5,
                           a2,
                           &v9,
                           0LL,
                           0LL) )
      {
        v7 = -2147467259;
      }
      else
      {
        v7 = (*(__int64 (__fastcall **)(CManageLibraryLocationBase *, struct IShellItem *))(*(_QWORD *)this + 104LL))(
               this,
               v9);
        ((void (__fastcall *)(struct IShellItem *))v9->lpVtbl->Release)(v9);
      }
    }
    if ( v7 >= 0 )
      return v3;
    return (unsigned int)v7;
  }
  v3 = 1;
  ((void (__fastcall *)(struct IShellItem *))v10->lpVtbl->Release)(v10);
  return v3;
}
