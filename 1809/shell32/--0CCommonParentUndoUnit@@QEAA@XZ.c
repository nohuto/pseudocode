/*
 * XREFs of ??0CCommonParentUndoUnit@@QEAA@XZ @ 0x18000F10C
 * Callers:
 *     ??0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z @ 0x18000F080 (--0CUndoManager@@QEAA@PEAUIThreadUndoManager@@@Z.c)
 *     CCommonParentUndoUnit_CreateInstance @ 0x180272310 (CCommonParentUndoUnit_CreateInstance.c)
 * Callees:
 *     <none>
 */

CCommonParentUndoUnit *__fastcall CCommonParentUndoUnit::CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  *((_DWORD *)this + 12) = 1;
  *(_QWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_QWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_QWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_QWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  *((_QWORD *)this + 7) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  return this;
}
