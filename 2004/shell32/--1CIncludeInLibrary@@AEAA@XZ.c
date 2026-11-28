/*
 * XREFs of ??1CIncludeInLibrary@@AEAA@XZ @ 0x1804EFE50
 * Callers:
 *     ?Release@CIncludeInLibrary@@UEAAKXZ @ 0x1804F09D0 (-Release@CIncludeInLibrary@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ??$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z @ 0x1800347E8 (--$SafeRelease@UIShellView@@@@YAXPEAPEAUIShellView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CIncludeInLibrary::~CIncludeInLibrary(CIncludeInLibrary *this)
{
  void *v2; // rcx
  int v3; // edi
  __int64 v4; // rcx

  *(_QWORD *)this = &CIncludeInLibrary::`vftable'{for `IListViewPopupCallback'};
  *((_QWORD *)this + 1) = &CIncludeInLibrary::`vftable'{for `IUpdatableItemSetCallback'};
  *((_QWORD *)this + 2) = &CIncludeInLibrary::`vftable'{for `IModalWindow'};
  SafeRelease<IShellView>((__int64 *)this + 7);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 10);
  v2 = (void *)*((_QWORD *)this + 12);
  if ( v2 )
  {
    v3 = 0;
    if ( *((int *)this + 22) > 0 )
    {
      do
        SafeRelease<IShellView>((__int64 *)(*((_QWORD *)this + 12) + 8LL * v3++));
      while ( v3 < *((_DWORD *)this + 22) );
      v2 = (void *)*((_QWORD *)this + 12);
    }
    CoTaskMemFree(v2);
    *((_QWORD *)this + 12) = 0LL;
  }
  v4 = *((_QWORD *)this + 8);
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 152LL))(v4, 1LL);
    SafeRelease<IUpdatableItemSet>((__int64 *)this + 8);
  }
}
