/*
 * XREFs of ??1CScopeDialog@@AEAA@XZ @ 0x180203538
 * Callers:
 *     ?Release@CScopeDialog@@UEAAKXZ @ 0x180204D80 (-Release@CScopeDialog@@UEAAKXZ.c)
 * Callees:
 *     ImageList_Destroy @ 0x18001AAE0 (ImageList_Destroy.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CScopeDialog::~CScopeDialog(CScopeDialog *this)
{
  __int64 v2; // rcx
  struct _DPA *v3; // rcx
  struct _DPA *v4; // rcx

  *(_QWORD *)this = &CScopeDialog::`vftable'{for `IScopeDialog'};
  *((_QWORD *)this + 1) = &CScopeDialog::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 2) = &CScopeDialog::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 3) = &CScopeDialog::`vftable'{for `ICommDlgBrowser'};
  *((_QWORD *)this + 4) = &CScopeDialog::`vftable'{for `INameSpaceTreeAccessible'};
  SafeRelease<IShellView>((__int64 *)this + 23);
  CoTaskMemFree(*((LPVOID *)this + 12));
  CoTaskMemFree(*((LPVOID *)this + 13));
  SafeRelease<IShellItemArray>((__int64 *)this + 18);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 19);
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  v3 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v3 )
  {
    g_pfn_DPA_DestroyCallback(v3, (PFNDAENUMCALLBACK)DPA_ILFreeCB<_ITEMIDLIST_ABSOLUTE>, 0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
  ImageList_Destroy(*((HIMAGELIST *)this + 22));
  v4 = (struct _DPA *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    g_pfn_DPA_DestroyCallback(v4, (PFNDAENUMCALLBACK)CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 20) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 20) = 0LL;
  }
}
