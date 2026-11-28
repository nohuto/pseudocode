/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x1802789A0
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x18011CCD0 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x18011CCE0 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x18011CCF0 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x180279040 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x180013BD0 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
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
