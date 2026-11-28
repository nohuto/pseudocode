/*
 * XREFs of ??$GetElement@VIndividualConflictsDialogHWNDElement@@@CSafeElementProxy@@QAEJPAPAVIndividualConflictsDialogHWNDElement@@@Z @ 0x69C2FC4C
 * Callers:
 *     _lambda_633088941c0ca08a8ec11074b8f0cfa1_::operator() @ 0x6999DF2B (_lambda_633088941c0ca08a8ec11074b8f0cfa1_--operator().c)
 *     _lambda_b6749ff4fe86f6504feccb6e37d3aa51_::operator() @ 0x6999E00F (_lambda_b6749ff4fe86f6504feccb6e37d3aa51_--operator().c)
 *     _lambda_c6648f0d29c9d6b65d754b6132f91733_::operator() @ 0x6999E0C2 (_lambda_c6648f0d29c9d6b65d754b6132f91733_--operator().c)
 * Callees:
 *     ??$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YGHPAVElement@DirectUI@@@Z @ 0x69C2FD33 (--$IsSubclassOf@VIndividualConflictsDialogHWNDElement@@@@YGHPAVElement@DirectUI@@@Z.c)
 */

int __thiscall CSafeElementProxy::GetElement<IndividualConflictsDialogHWNDElement>(_DWORD *this, _DWORD *a2)
{
  int v2; // edi
  int v3; // esi

  v2 = this[2];
  v3 = 0;
  if ( v2 && IsSubclassOf<IndividualConflictsDialogHWNDElement>(v2) )
    v3 = v2;
  *a2 = v3;
  return v3 != 0 ? 0 : -2147467259;
}
