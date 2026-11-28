/*
 * XREFs of ??_E?$CStructArray@VCConfirmConflictItem@@UISyncMgrConflictItems@@@@UAEPAXI@Z @ 0x69BA78C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_ECConfirmConflictItem@@QAEPAXI@Z @ 0x69A24373 (--_ECConfirmConflictItem@@QAEPAXI@Z.c)
 */

_DWORD *__thiscall CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vector deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  CConfirmConflictItem *v3; // ecx

  *lpMem = &CStructArray<CConfirmConflictItem,ISyncMgrConflictItems>::`vftable';
  v3 = (CConfirmConflictItem *)lpMem[3];
  lpMem[3] = 0;
  if ( v3 )
    CConfirmConflictItem::`vector deleting destructor'(v3, (unsigned int)v3);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
