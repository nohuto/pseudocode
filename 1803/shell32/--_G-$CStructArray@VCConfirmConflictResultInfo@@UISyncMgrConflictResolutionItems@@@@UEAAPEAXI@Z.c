/*
 * XREFs of ??_G?$CStructArray@VCConfirmConflictResultInfo@@UISyncMgrConflictResolutionItems@@@@UEAAPEAXI@Z @ 0x18038C9E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x180094D74 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 */

_QWORD *__fastcall CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`scalar deleting destructor'(
        _QWORD *lpMem,
        char a2)
{
  char *v4; // rcx
  char *v5; // rbx

  *lpMem = &CStructArray<CConfirmConflictResultInfo,ISyncMgrConflictResolutionItems>::`vftable';
  v4 = (char *)lpMem[2];
  lpMem[2] = 0LL;
  if ( v4 )
  {
    v5 = v4 - 8;
    `vector destructor iterator'(v4, 16LL, *((_QWORD *)v4 - 1), CConfirmConflictResultInfo::~CConfirmConflictResultInfo);
    CZeroInitNew::operator delete(v5);
  }
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(lpMem);
  return lpMem;
}
