/*
 * XREFs of BaseFormatObjectAttributes @ 0x180031830
 * Callers:
 *     CreateProcessInternalW @ 0x180007E90 (CreateProcessInternalW.c)
 *     CreateFileMappingNumaW @ 0x180031CF0 (CreateFileMappingNumaW.c)
 *     CreateMutexExW @ 0x1800322B0 (CreateMutexExW.c)
 *     CreateEventExW @ 0x180032960 (CreateEventExW.c)
 *     CreateWaitableTimerExW @ 0x1800332E0 (CreateWaitableTimerExW.c)
 *     CreateRemoteThreadEx @ 0x1800352E0 (CreateRemoteThreadEx.c)
 *     CreateEventA @ 0x180054230 (CreateEventA.c)
 *     CreateEventW @ 0x180062880 (CreateEventW.c)
 *     CreateSemaphoreExW @ 0x180067D50 (CreateSemaphoreExW.c)
 *     CreatePrivateNamespaceW @ 0x180074290 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x180106D50 (CreateFileMapping2.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x1800318F0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x180092760 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BaseFormatObjectAttributes(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 result; // rax
  __int64 v9; // r14
  int v10; // esi
  __int64 v11; // rax
  void (__fastcall *v12)(__int64); // rax
  __int64 v13; // [rsp+48h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( a2 )
  {
    v9 = *(_QWORD *)(a2 + 8);
    v10 = *(_DWORD *)(a2 + 16) != 0 ? 2 : 0;
  }
  else
  {
    if ( !a3 )
    {
LABEL_3:
      *a4 = v4;
      return 0LL;
    }
    v10 = 0;
    v9 = 0LL;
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
    v10 |= 0x80u;
LABEL_9:
    *(_QWORD *)(a1 + 8) = v11;
    v12 = (void (__fastcall *)(__int64))pfnAdjustObjectAttributesForPrivateNamespace;
    *(_DWORD *)a1 = 48;
    *(_DWORD *)(a1 + 24) = v10;
    *(_QWORD *)(a1 + 16) = a3;
    *(_QWORD *)(a1 + 32) = v9;
    *(_QWORD *)(a1 + 40) = 0LL;
    if ( v12 )
      v12(a1);
    v4 = a1;
    goto LABEL_3;
  }
  return result;
}
