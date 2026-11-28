/*
 * XREFs of CFilterWorkerItem_CreateInstance @ 0x180303EA0
 * Callers:
 *     ?_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z @ 0x180303174 (-_GetFilters@CSuggestFilterWorker@@AEAAJPEAUIShellFolder3@@U_tagpropertykey@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CFilterWorkerItem@@UEAAKXZ @ 0x180302450 (-Release@CFilterWorkerItem@@UEAAKXZ.c)
 */

__int64 __fastcall CFilterWorkerItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _DWORD *v6; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x20);
  if ( v6 )
  {
    v6[2] = 1;
    *(_QWORD *)v6 = &CFilterWorkerItem::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v5 = QISearch(v6, &stru_1805804B0, a2, a3);
    CFilterWorkerItem::Release((CFilterWorkerItem *)v6);
  }
  return v5;
}
