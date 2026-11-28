/*
 * XREFs of BaseFormatObjectAttributes @ 0x180039F80
 * Callers:
 *     CreateRemoteThreadEx @ 0x1800392B0 (CreateRemoteThreadEx.c)
 *     CreateEventExW @ 0x1800398C0 (CreateEventExW.c)
 *     CreateMutexExW @ 0x1800399C0 (CreateMutexExW.c)
 *     CreateWaitableTimerExW @ 0x180039AD0 (CreateWaitableTimerExW.c)
 *     OpenFileMappingW @ 0x180039BB0 (OpenFileMappingW.c)
 *     CreateSemaphoreExW @ 0x180039C90 (CreateSemaphoreExW.c)
 *     CreateFileMappingNumaW @ 0x180039D90 (CreateFileMappingNumaW.c)
 *     CreateProcessInternalW @ 0x18003A830 (CreateProcessInternalW.c)
 *     CreateEventA @ 0x18004B5A0 (CreateEventA.c)
 *     CreateEventW @ 0x1800544E0 (CreateEventW.c)
 *     CreatePrivateNamespaceW @ 0x180069990 (CreatePrivateNamespaceW.c)
 * Callees:
 *     BasepAdjustObjectAttributesForPrivateNamespace @ 0x18003A060 (BasepAdjustObjectAttributesForPrivateNamespace.c)
 *     BaseGetNamedObjectDirectory @ 0x18003A180 (BaseGetNamedObjectDirectory.c)
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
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
    {
      if ( (char *)v12 == (char *)BasepAdjustObjectAttributesForPrivateNamespace )
        BasepAdjustObjectAttributesForPrivateNamespace(a1);
      else
        v12(a1);
    }
    v4 = a1;
    goto LABEL_3;
  }
  return result;
}
