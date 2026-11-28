/*
 * XREFs of ??1CItemStoreFilter@@AAE@XZ @ 0x698F4117
 * Callers:
 *     ?Release@CItemStoreFilter@@UAGKXZ @ 0x699476E0 (-Release@CItemStoreFilter@@UAGKXZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ??$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z @ 0x698B4BA5 (--$SafeRelease@UIFolderFilter@@@@YGXPAPAUIFolderFilter@@@Z.c)
 *     ??$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z @ 0x698C2321 (--$SafeRelease@UICapabilities@@@@YGXPAPAUICapabilities@@@Z.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CItemStoreFilter::~CItemStoreFilter(CItemStoreFilter *this)
{
  int v2; // ecx

  *(_DWORD *)this = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
  *((_DWORD *)this + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
  SafeRelease<ICapabilities>((int *)this + 5);
  SafeRelease<IFolderFilter>((int *)this + 6);
  SafeRelease<IFolderFilter>((int *)this + 7);
  LocalFree(*((HLOCAL *)this + 8));
  SafeRelease<IFolderFilter>((int *)this + 10);
  SafeRelease<IFolderFilter>((int *)this + 16);
  v2 = *((_DWORD *)this + 3);
  *((_DWORD *)this + 3) = 0;
  if ( v2 )
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v2 + 8))(*(_DWORD *)(*(_DWORD *)v2 + 8), v2);
}
