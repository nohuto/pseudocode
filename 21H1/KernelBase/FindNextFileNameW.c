/*
 * XREFs of FindNextFileNameW @ 0x18008A740
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002AEF0 (BaseSetLastNTError.c)
 *     BasepBuildNameFromComponentsW @ 0x18008A818 (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x18008A8EC (FindParent.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  unsigned int *v4; // rax
  unsigned int *v7; // rdi
  int Parent; // eax
  PWSTR v9; // r9
  PVOID v10; // rsi
  NTSTATUS v12; // ecx
  PVOID P; // [rsp+30h] [rbp+8h] BYREF

  v4 = (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6));
  P = 0LL;
  v7 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v7 == v4 )
  {
    v12 = -1073741807;
LABEL_10:
    BaseSetLastNTError(v12);
    return 0;
  }
  Parent = FindParent(*(_QWORD *)hFindStream, *((_QWORD *)v7 + 1), &P);
  if ( Parent < 0
    || (v9 = LinkName, v10 = P, Parent = BasepBuildNameFromComponentsW(P, v7, StringLength, v9), Parent < 0) )
  {
    v12 = Parent;
    goto LABEL_10;
  }
  if ( *v7 )
    *((_QWORD *)hFindStream + 2) += *v7;
  else
    *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
  if ( v10 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  return 1;
}
