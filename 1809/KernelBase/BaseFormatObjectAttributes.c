/*
 * XREFs of BaseFormatObjectAttributes @ 0x180024C30
 * Callers:
 *     CreateEventW @ 0x1800222D0 (CreateEventW.c)
 *     CreateRemoteThreadEx @ 0x180022940 (CreateRemoteThreadEx.c)
 *     CreateEventExW @ 0x180022E20 (CreateEventExW.c)
 *     CreateWaitableTimerExW @ 0x180023170 (CreateWaitableTimerExW.c)
 *     CreateSemaphoreExW @ 0x180023E70 (CreateSemaphoreExW.c)
 *     OpenFileMappingW @ 0x1800241B0 (OpenFileMappingW.c)
 *     CreateFileMappingNumaW @ 0x180024940 (CreateFileMappingNumaW.c)
 *     CreateMutexExW @ 0x180024B60 (CreateMutexExW.c)
 *     CreateProcessInternalW @ 0x180049550 (CreateProcessInternalW.c)
 *     CreateEventA @ 0x18004E120 (CreateEventA.c)
 *     CreatePrivateNamespaceW @ 0x1800737F0 (CreatePrivateNamespaceW.c)
 *     CreateFileMapping2 @ 0x1800FEBD0 (CreateFileMapping2.c)
 * Callees:
 *     BaseGetNamedObjectDirectory @ 0x180024CF0 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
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
