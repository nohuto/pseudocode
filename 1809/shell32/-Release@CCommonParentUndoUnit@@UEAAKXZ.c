/*
 * XREFs of ?Release@CCommonParentUndoUnit@@UEAAKXZ @ 0x180271C80
 * Callers:
 *     ?Release@CCommonParentUndoUnit@@W7EAAKXZ @ 0x180126480 (-Release@CCommonParentUndoUnit@@W7EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBA@EAAKXZ @ 0x180126490 (-Release@CCommonParentUndoUnit@@WBA@EAAKXZ.c)
 *     ?Release@CCommonParentUndoUnit@@WBI@EAAKXZ @ 0x1801264A0 (-Release@CCommonParentUndoUnit@@WBI@EAAKXZ.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x180272310 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     ??1CCommonParentUndoUnit@@QEAA@XZ @ 0x18000F018 (--1CCommonParentUndoUnit@@QEAA@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CCommonParentUndoUnit::Release(CCommonParentUndoUnit *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    CCommonParentUndoUnit::~CCommonParentUndoUnit(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
