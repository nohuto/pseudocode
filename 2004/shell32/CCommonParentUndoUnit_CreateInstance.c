/*
 * XREFs of CCommonParentUndoUnit_CreateInstance @ 0x1802A70F0
 * Callers:
 *     ?Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z @ 0x1802A5D00 (-Do@CCommonParentUndoUnit@@UEAAJPEAUIOleUndoManager@@@Z.c)
 * Callees:
 *     ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x1800174DC (--0CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x1802A6A20 (-Release@CCommonParentUndoUnit@@UEAAKXZ.c)
 */

__int64 __fastcall CCommonParentUndoUnit_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  CCommonParentUndoUnit *v6; // rax
  CCommonParentUndoUnit *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonParentUndoUnit *)operator new(0x48uLL);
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
