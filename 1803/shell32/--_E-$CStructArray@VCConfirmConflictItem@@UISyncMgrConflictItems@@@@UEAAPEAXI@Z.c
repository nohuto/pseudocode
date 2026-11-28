/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UEAAPEAXI@Z @ 0x1803190D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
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
    `vector destructor iterator'(v4, 48LL, *((_QWORD *)v4 - 1), CConfirmConflictItem::~CConfirmConflictItem);
    CZeroInitNew::operator delete(v5);
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
