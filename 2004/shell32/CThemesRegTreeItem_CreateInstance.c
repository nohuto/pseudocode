/*
 * XREFs of CThemesRegTreeItem_CreateInstance @ 0x18033A260
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CRegTreeItemBase@@UEAAKXZ @ 0x180339F60 (-Release@CRegTreeItemBase@@UEAAKXZ.c)
 */

__int64 __fastcall CThemesRegTreeItem_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  _QWORD *v6; // rax
  void *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = operator new(0x18uLL);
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
