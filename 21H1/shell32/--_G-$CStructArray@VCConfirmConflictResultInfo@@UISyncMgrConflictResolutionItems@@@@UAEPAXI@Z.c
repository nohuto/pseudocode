/*
 * XREFs of ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UAEPAXI@Z @ 0x69BF7EC0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ??_ECConfirmConflictResultInfo@@QAEPAXI@Z @ 0x69A243CB (--_ECConfirmConflictResultInfo@@QAEPAXI@Z.c)
 */

_DWORD *__thiscall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`scalar deleting destructor'(
        _DWORD *lpMem,
        char a2)
{
  CConfirmConflictResultInfo *v3; // ecx

  *lpMem = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
  v3 = (CConfirmConflictResultInfo *)lpMem[3];
  lpMem[3] = 0;
  if ( v3 )
    CConfirmConflictResultInfo::`vector deleting destructor'(v3, (unsigned int)v3);
  if ( (a2 & 1) != 0 )
    operator delete(lpMem);
  return lpMem;
}
