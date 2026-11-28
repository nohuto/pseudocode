/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x180278140
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x18011C0F0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x18011C100 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x18011C110 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x1802787E0 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180008290 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    operator delete(this);
  }
  return v2;
}
