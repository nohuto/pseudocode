/*
 * XREFs of ??0CCommonParentUndoUnit@@QAE@XZ @ 0x698DF7C1
 * Callers:
 *     ??0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z @ 0x698DF74B (--0CUndoManager@@QAE@PAUIThreadUndoManager@@@Z.c)
 *     _CCommonParentUndoUnit_CreateInstance@12 @ 0x69AD2A10 (_CCommonParentUndoUnit_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CCommonParentUndoUnit *__thiscall CCommonParentUndoUnit::CCommonParentUndoUnit(CCommonParentUndoUnit *this)
{
  *(_DWORD *)this = &CCommonParentUndoUnit::`vftable'{for `IOleParentUndoUnit'};
  *((_DWORD *)this + 1) = &CCommonParentUndoUnit::`vftable'{for `IMarshal'};
  *((_DWORD *)this + 2) = &CCommonParentUndoUnit::`vftable'{for `IShellUndoUnit'};
  *((_DWORD *)this + 3) = &CCommonParentUndoUnit::`vftable'{for `IShellParentUndoUnit'};
  *((_DWORD *)this + 6) = 1;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  return this;
}
