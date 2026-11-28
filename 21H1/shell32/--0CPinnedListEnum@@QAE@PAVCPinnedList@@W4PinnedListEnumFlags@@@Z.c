/*
 * XREFs of ??0CPinnedListEnum@@QAE@PAVCPinnedList@@W4PinnedListEnumFlags@@@Z @ 0x6999E6D9
 * Callers:
 *     ?EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x69917510 (-EnumObjects@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 *     ?EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z @ 0x6999F31B (-EnumAllObjects@CPinnedList@@QAEJPAPAUIEnumFullIDList@@@Z.c)
 *     ?EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z @ 0x6999F3C0 (-EnumTombstones@CPinnedList@@UAGJPAPAUIEnumFullIDList@@@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 */

_DWORD *__thiscall CPinnedListEnum::CPinnedListEnum(_DWORD *this, void *a2, int a3)
{
  this[5] = 0;
  this[6] = 0;
  this[4] = 0;
  *this = &CPinnedListEnum::`vftable';
  this[1] = 1;
  this[2] = a2;
  this[7] = a3;
  (*(void (__thiscall **)(_DWORD, void *))(*(_DWORD *)a2 + 4))(*(_DWORD *)(*(_DWORD *)a2 + 4), a2);
  return this;
}
