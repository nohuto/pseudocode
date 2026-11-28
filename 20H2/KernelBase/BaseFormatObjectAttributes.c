/*
 * XREFs of BaseFormatObjectAttributes @ 0x18002F5F0
 * Callers:
 *     CreateEventA @ 0x18002AF80 (CreateEventA.c)
 *     CreateEventW @ 0x18002B9C0 (CreateEventW.c)
 *     CreateRemoteThreadEx @ 0x18002C980 (CreateRemoteThreadEx.c)
 *     CreateWaitableTimerExW @ 0x18002E570 (CreateWaitableTimerExW.c)
 *     CreateMutexExW @ 0x18002ED20 (CreateMutexExW.c)
 *     CreateEventExW @ 0x18002EE40 (CreateEventExW.c)
 *     CreateFileMappingNumaW @ 0x18002EFD0 (CreateFileMappingNumaW.c)
 *     CreateProcessInternalW @ 0x18005A3F0 (CreateProcessInternalW.c)
 *     CreateSemaphoreExW @ 0x18006D450 (CreateSemaphoreExW.c)
 *     CreatePrivateNamespaceW @ 0x18007AB00 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x180129280 (CreateFileMapping2.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x18002F6B0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x1800B6270 (_guard_dispatch_icall_nop.c)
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
