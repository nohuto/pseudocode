/*
 * XREFs of CPublishedItemsService_CreateInstance @ 0x18004FB80
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CPublishedItemsService@@UEAAKXZ @ 0x18004FC40 (-Release@CPublishedItemsService@@UEAAKXZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CPublishedItemsService_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x38, (unsigned __int64)a2);
  v7 = v6;
  if ( v6 )
  {
    v6[1] = 0LL;
    *((_DWORD *)v6 + 9) = 0;
    *((_DWORD *)v6 + 10) = 0;
    *((_DWORD *)v6 + 12) = 0;
    *v6 = &CPublishedItemsService::`vftable'{for `CImpWndProc'};
    v6[2] = &CPublishedItemsService::`vftable'{for `IShellServiceObject'};
    v6[3] = &CPublishedItemsService::`vftable'{for `IQueryContinue'};
    *((_DWORD *)v6 + 8) = 1;
    *((_BYTE *)v6 + 44) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CPublishedItemsService::QueryInterface'::`2'::qit, a2, a3);
    CPublishedItemsService::Release((CPublishedItemsService *)v7);
  }
  return v5;
}
