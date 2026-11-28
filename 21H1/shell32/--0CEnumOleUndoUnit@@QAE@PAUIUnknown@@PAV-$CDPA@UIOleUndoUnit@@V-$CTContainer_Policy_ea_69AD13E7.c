/*
 * XREFs of ??0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@H@Z @ 0x69AD13E7
 * Callers:
 *     ?Clone@CEnumOleUndoUnit@@UAGJPAPAUIEnumOleUndoUnits@@@Z @ 0x69AD16B0 (-Clone@CEnumOleUndoUnit@@UAGJPAPAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall CEnumOleUndoUnit::CEnumOleUndoUnit(_DWORD *this, void *a2, int a3, int a4)
{
  this[3] = a4;
  *this = &CEnumOleUndoUnit::`vftable';
  this[1] = 1;
  this[5] = a3;
  this[4] = a2;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
