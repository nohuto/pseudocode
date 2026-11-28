/*
 * XREFs of CThemesRegTreeItem_CreateInstance @ 0x1802A56D0
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x1802A5410 (-Release@CRegTreeItemBase@@UEAAKXZ.c)
 */

__int64 __fastcall CThemesRegTreeItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = DirectUI::HAllocAndZero((DirectUI *)0x18);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *v6 = &CThemesRegTreeItem::`vftable';
    *((_DWORD *)v6 + 4) = 2;
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    v5 = QISearch(v7, &`CRegTreeItemBase::QueryInterface'::`2'::qit, a2, a3);
    CRegTreeItemBase::Release((CRegTreeItemBase *)v7);
  }
  return v5;
}
