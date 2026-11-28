/*
 * XREFs of ??1CShellFolderSet@@EEAA@XZ @ 0x18002DB14
 * Callers:
 *     ?Release@CShellFolderSet@@UEAAKXZ @ 0x18003F2A0 (-Release@CShellFolderSet@@UEAAKXZ.c)
 *     ??_ECShellFolderSet@@EEAAPEAXI@Z @ 0x1802ECF90 (--_ECShellFolderSet@@EEAAPEAXI@Z.c)
 * Callees:
 *     DPA_Destroy @ 0x18004AC10 (DPA_Destroy.c)
 *     DPA_DestroyCallback @ 0x18008E9E0 (DPA_DestroyCallback.c)
 *     SHChangeNotifyDeregister @ 0x1800B3FA0 (SHChangeNotifyDeregister.c)
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x1800D1C94 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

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
  SafeRelease<IShellItemArray>((char *)this + 72);
  v5 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v5 )
  {
    g_pfn_DPA_DestroyCallback(v5, (PFNDAENUMCALLBACK)DPA_ReleaseCB<IChildId>, 0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  SafeRelease<IUpdatableItemSet>((char *)this + 88);
  v6 = (struct _DPA *)*((_QWORD *)this + 13);
  if ( v6 )
  {
    g_pfn_DPA_DestroyCallback(v6, CQueueItem::AppliesTo, 0LL);
    *((_QWORD *)this + 13) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 13) = 0LL;
  }
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IItemCollection>((char *)this + 8);
}
