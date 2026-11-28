/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ @ 0x18004AE28
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18004ADE0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x18031E5C0 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18004ACC4 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     SHChangeNotifyDeregister @ 0x18005F1C0 (SHChangeNotifyDeregister.c)
 *     DPA_DestroyCallback @ 0x18009A090 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x1800A50F0 (DPA_Destroy.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CShellFolderSet::~CShellFolderSet(CShellFolderSet *this)
{
  ULONG v2; // ecx
  HWND v3; // rcx
  __int64 v4; // rcx
  struct _DPA *v5; // rcx
  struct _DPA *v6; // rcx

  *(_QWORD *)this = &CShellFolderSet::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CShellFolderSet::`vftable'{for `IUpdatableItemSet'};
  *((_QWORD *)this + 3) = &CShellFolderSet::`vftable'{for `IPersistIDList'};
  v2 = *((_DWORD *)this + 32);
  if ( v2 )
    SHChangeNotifyDeregister(v2);
  v3 = (HWND)*((_QWORD *)this + 15);
  if ( v3 )
    DestroyWindow(v3);
  CoTaskMemFree(*((LPVOID *)this + 5));
  CoTaskMemFree(*((LPVOID *)this + 6));
  v4 = *((_QWORD *)this + 7);
  *((_QWORD *)this + 7) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  SafeRelease<IShellItemArray>((__int64 *)this + 9);
  v5 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 11);
  v6 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 13) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IShellView>((__int64 *)this + 1);
}
