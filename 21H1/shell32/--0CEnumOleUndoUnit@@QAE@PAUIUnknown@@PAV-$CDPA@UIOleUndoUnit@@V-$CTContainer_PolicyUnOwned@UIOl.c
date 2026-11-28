/*
 * XREFs of ??0CEnumOleUndoUnit@@QAE@PAUIUnknown@@PAV?$CDPA@UIOleUndoUnit@@V?$CTContainer_PolicyUnOwned@UIOleUndoUnit@@@@@@@Z @ 0x69AD139A
 * Callers:
 *     ?EnumDoableWithOwner@CCommonParentUndoUnit@@QAEJPAUIUnknown@@PAPAUIEnumOleUndoUnits@@@Z @ 0x69AD1BB7 (-EnumDoableWithOwner@CCommonParentUndoUnit@@QAEJPAUIUnknown@@PAPAUIEnumOleUndoUnits@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall CEnumOleUndoUnit::CEnumOleUndoUnit(_DWORD *this, void *a2, int a3)
{
  int *v4; // eax
  int v5; // eax

  *this = &CEnumOleUndoUnit::`vftable';
  this[1] = 1;
  this[5] = a3;
  this[4] = a2;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  v4 = *(int **)this[5];
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  this[3] = v5 - 1;
  return this;
}
