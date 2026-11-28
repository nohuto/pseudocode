/*
 * XREFs of ??R_lambda_88a3b28e668d62d15000e0468d729564_@@QBEXXZ @ 0x69C1F940
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_88a3b28e668d62d15000e0468d729564_@@@details@wil@@QAE@XZ @ 0x69C1F7F8 (--1-$ScopeExitFn@V_lambda_88a3b28e668d62d15000e0468d729564_@@@details@wil@@QAE@XZ.c)
 *     ?GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z @ 0x69C1FD76 (-GetAllEnrolledEnterpriseIdentities@EdpHelpers@@YGJPAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     <none>
 */

BOOL __thiscall _lambda_88a3b28e668d62d15000e0468d729564_::operator()(unsigned int **this)
{
  unsigned int i; // ebx
  void *v3; // esi
  HANDLE ProcessHeap; // eax
  void *v5; // esi
  HANDLE v6; // eax

  for ( i = 0; i < **this; ++i )
  {
    v3 = *(void **)(*this[1] + 4 * i);
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v3);
  }
  v5 = (void *)*this[1];
  v6 = GetProcessHeap();
  return HeapFree(v6, 0, v5);
}
