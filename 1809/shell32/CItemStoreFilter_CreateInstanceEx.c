/*
 * XREFs of CItemStoreFilter_CreateInstanceEx @ 0x18008C560
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18009325C (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x180407A1C (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x18008C660 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 *     ?QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18008C690 (-QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x18008C6E0 (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18010E068 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CItemStoreFilter_CreateInstanceEx(
        struct _ITEMIDLIST_ABSOLUTE *a1,
        struct IObjectCollection *a2,
        struct _GUID *a3,
        void **a4)
{
  int Interface; // edi
  CItemStoreFilter *v9; // rax
  CItemStoreFilter *v10; // rbx

  *a4 = 0LL;
  Interface = -2147024882;
  v9 = (CItemStoreFilter *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CItemStoreFilter::`vftable'{for `IItemFilterOwner'};
    *((_QWORD *)v9 + 1) = &CItemStoreFilter::`vftable'{for `IPersistIDList'};
    *((_DWORD *)v9 + 4) = 1;
    *((_QWORD *)v9 + 4) = 0LL;
    *((_QWORD *)v9 + 5) = 0LL;
    *((_QWORD *)v9 + 6) = 0LL;
    *((_QWORD *)v9 + 7) = 0LL;
    *((_QWORD *)v9 + 8) = 0LL;
    *((_DWORD *)v9 + 18) = 0;
    *((_QWORD *)v9 + 10) = 0LL;
    *((_QWORD *)v9 + 11) = 0LL;
    *((_QWORD *)v9 + 12) = 0LL;
    *((_DWORD *)v9 + 26) = 0;
    *((_QWORD *)v9 + 14) = 0LL;
    *((_QWORD *)v9 + 4) = 0LL;
  }
  else
  {
    v10 = 0LL;
  }
  if ( v10 )
  {
    Interface = CItemStoreFilter::Initialize(v10, a1, a2);
    if ( Interface >= 0 )
      Interface = CItemStoreFilter::QueryInterface(v10, a3, a4);
    CItemStoreFilter::Release(v10);
  }
  return (unsigned int)Interface;
}
