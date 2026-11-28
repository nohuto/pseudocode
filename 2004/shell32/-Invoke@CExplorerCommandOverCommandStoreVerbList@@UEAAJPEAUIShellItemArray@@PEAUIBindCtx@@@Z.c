/*
 * XREFs of ?Invoke@CExplorerCommandOverCommandStoreVerbList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18031D080
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAKPEAPEAUIExplorerCommand@@@Z @ 0x18031D364 (-_ChooseEnabledCommand@CExplorerCommandOverCommandStoreVerbList@@AEAAJPEAUIShellItemArray@@HPEAK.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CExplorerCommandOverCommandStoreVerbList::Invoke(
        CExplorerCommandOverCommandStoreVerbList *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int v5; // edi
  IUnknown *v6; // rdx
  IUnknown *v7; // rbx
  IUnknown *punk; // [rsp+40h] [rbp+8h] BYREF

  punk = 0LL;
  v5 = CExplorerCommandOverCommandStoreVerbList::_ChooseEnabledCommand(
         (CExplorerCommandOverCommandStoreVerbList *)((char *)this - 16),
         a2,
         1,
         0LL,
         (struct IExplorerCommand **)&punk);
  if ( v5 >= 0 )
  {
    v6 = (IUnknown *)*((_QWORD *)this - 1);
    v7 = punk;
    IUnknown_SetSite(punk, v6);
    v5 = ((__int64 (__fastcall *)(IUnknown *, struct IShellItemArray *, _QWORD))v7->lpVtbl[2].Release)(v7, a2, 0LL);
    IUnknown_SetSite(v7, 0LL);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&punk);
  return (unsigned int)v5;
}
