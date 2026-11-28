/*
 * XREFs of FindNextFileNameW @ 0x1800875A0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002A990 (BaseSetLastNTError.c)
 *     BasepBuildNameFromComponentsW @ 0x180086A1C (BasepBuildNameFromComponentsW.c)
 *     FindParent @ 0x180086AD0 (FindParent.c)
 */

BOOL __stdcall FindNextFileNameW(HANDLE hFindStream, LPDWORD StringLength, PWSTR LinkName)
{
  BOOL v6; // esi
  PVOID v7; // r14
  unsigned int *v8; // r15
  int v9; // ebx
  NTSTATUS Parent; // eax
  NTSTATUS v11; // eax
  int v13; // [rsp+20h] [rbp-38h]
  PVOID P; // [rsp+60h] [rbp+8h] BYREF

  v6 = 0;
  v7 = 0LL;
  P = 0LL;
  v8 = (unsigned int *)*((_QWORD *)hFindStream + 2);
  if ( v8 == (unsigned int *)(*((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6)) )
  {
    v9 = -1073741807;
    BaseSetLastNTError(-1073741807);
    v13 = -1073741807;
  }
  else
  {
    Parent = FindParent(*(void **)hFindStream, *((_QWORD *)v8 + 1), &P);
    v9 = Parent;
    v13 = Parent;
    if ( Parent >= 0 )
    {
      v7 = P;
      v11 = BasepBuildNameFromComponentsW((unsigned int *)P, (__int64)v8, StringLength, (char *)LinkName);
      v9 = v11;
      v13 = v11;
      if ( v11 >= 0 )
      {
        if ( *v8 )
          *((_QWORD *)hFindStream + 2) += *v8;
        else
          *((_QWORD *)hFindStream + 2) = *((_QWORD *)hFindStream + 1) + *((unsigned int *)hFindStream + 6);
      }
      else
      {
        BaseSetLastNTError(v11);
      }
    }
    else
    {
      BaseSetLastNTError(Parent);
      v7 = P;
    }
  }
  if ( v7 )
  {
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
    v9 = v13;
  }
  LOBYTE(v6) = v9 >= 0;
  return v6;
}
