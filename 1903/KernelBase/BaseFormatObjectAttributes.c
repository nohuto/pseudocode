/*
 * XREFs of BaseFormatObjectAttributes @ 0x180035FD0
 * Callers:
 *     CreateMutexW @ 0x180034FF0 (CreateMutexW.c)
 *     CreateFileMappingNumaW @ 0x180035DD0 (CreateFileMappingNumaW.c)
 *     CreateSemaphoreExW @ 0x180036D40 (CreateSemaphoreExW.c)
 *     CreateEventA @ 0x180049600 (CreateEventA.c)
 *     CreateMutexExW @ 0x180055D90 (CreateMutexExW.c)
 *     CreateProcessInternalW @ 0x180057EA0 (CreateProcessInternalW.c)
 *     CreateEventW @ 0x1800637C0 (CreateEventW.c)
 *     CreateRemoteThreadEx @ 0x180067240 (CreateRemoteThreadEx.c)
 *     CreateWaitableTimerExW @ 0x18006AB70 (CreateWaitableTimerExW.c)
 *     CreateEventExW @ 0x18006ACE0 (CreateEventExW.c)
 *     CreatePrivateNamespaceW @ 0x180072D90 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x1800FC960 (CreateFileMapping2.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x180035130 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x180091180 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  int v9; // esi
  __int64 v10; // r14
  __int64 v11; // rax
  void (__fastcall *v12)(__int64); // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    v10 = *(_QWORD *)(a2 + 8);
    v9 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
LABEL_3:
      *a4 = v4;
      return 0LL;
    }
    v9 = 0;
    v10 = 0LL;
  }
  if ( !a3 )
  {
    v11 = 0LL;
    goto LABEL_9;
  }
  result = BaseGetNamedObjectDirectory(&v13);
  if ( (int)result >= 0 )
  {
    v11 = v13;
    v9 |= 0x80u;
LABEL_9:
    *(_QWORD *)(a1 + 8) = v11;
    v12 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_DWORD *)(a1 + 24) = v9;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v10;
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( v12 )
      v12(a1);
    v4 = a1;
    goto LABEL_3;
  }
  return result;
}
