/*
 * XREFs of CItemStoreFilter_CreateInstanceEx @ 0x180084D88
 * Callers:
 *     ?Init@CDefView@@QEAAJPEAUIShellFolder@@@Z @ 0x18007E170 (-Init@CDefView@@QEAAJPEAUIShellFolder@@@Z.c)
 *     IItemFilter_ResolveFilters @ 0x180398850 (IItemFilter_ResolveFilters.c)
 * Callees:
 *     ?Release@CItemStoreFilter@@UEAAKXZ @ 0x1800820F0 (-Release@CItemStoreFilter@@UEAAKXZ.c)
 *     ?QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800824E0 (-QueryInterface@CItemStoreFilter@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z @ 0x180082524 (-Initialize@CItemStoreFilter@@QEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIObjectCollection@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800DF5F0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CItemStoreFilter_CreateInstanceEx(const ITEMIDLIST *a1, IUnknown *a2, struct _GUID *a3, void **a4)
{
  int Interface; // edi
  CItemStoreFilter *v9; // rax
  CItemStoreFilter *v10; // rbx
  unsigned int v11; // edx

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
    CItemStoreFilter::Release(v10, v11);
  }
  return (unsigned int)Interface;
}
