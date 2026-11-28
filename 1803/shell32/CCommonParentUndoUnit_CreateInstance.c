/*
 * XREFs of CCommonParentUndoUnit_CreateInstance @ 0x18022A990
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x180229780 (-Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x18001BA2C (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18005A840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x18022A370 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommonParentUndoUnit *v6; // rax
  CCommonParentUndoUnit *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonParentUndoUnit *)DirectUI::HAllocAndZero((DirectUI *)0x48);
  if ( v6 )
    v7 = CCommonParentUndoUnit::CCommonParentUndoUnit(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = QISearch(v7, &`CCommonParentUndoUnit::QueryInterface'::`2'::qit, a2, a3);
    CCommonParentUndoUnit::Release(v7);
  }
  return v5;
}
