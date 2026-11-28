/*
 * XREFs of ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18031E8C0
 * Callers:
 *     <none>
 * Callees:
 *     DPA_DeleteAllPtrs @ 0x180025120 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x1800AEF70 (DPA_EnumCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FAF04 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSet::SetItemSet(HDPA *this, unsigned int a2, struct IShellItem **a3)
{
  HDPA *v3; // r14
  int appended; // edi
  __int64 v7; // rbx

  v3 = this + 11;
  DPA_EnumCallback(this[11], (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
  if ( *v3 )
    g_pfn_DPA_DeleteAllPtrs(*v3);
  appended = 0;
  v7 = 0LL;
  do
  {
    if ( (unsigned int)v7 >= a2 )
      break;
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v3, a3[v7]);
    if ( appended >= 0 )
      ((void (__fastcall *)(struct IShellItem *))a3[v7]->lpVtbl->AddRef)(a3[v7]);
    v7 = (unsigned int)(v7 + 1);
  }
  while ( appended >= 0 );
  return (unsigned int)appended;
}
