/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x18037BC40
 * Callers:
 *     <none>
 * Callees:
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18002E618 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

_QWORD *__fastcall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vector deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `vector destructor iterator'(
      v4,
      48LL,
      *((_QWORD *)v4 - 1),
      (void (__fastcall *)(char *))CConfirmConflictItem::~CConfirmConflictItem);
    CZeroInitNew::operator delete(v5);
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
