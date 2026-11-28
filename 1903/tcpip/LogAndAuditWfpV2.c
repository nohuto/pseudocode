/*
 * XREFs of LogAndAuditWfpV2 @ 0x1C0040B08
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C001AC70 (WfpProcessOutTransportStackIndication.c)
 * Callees:
 *     WfpAcquireSpinLock @ 0x1C00CFC5C (WfpAcquireSpinLock.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 *     MarshalInTransportLayerAuditV2 @ 0x1C015956C (MarshalInTransportLayerAuditV2.c)
 *     MarshalOutTransportLayerAuditV2 @ 0x1C0159620 (MarshalOutTransportLayerAuditV2.c)
 */

void __fastcall LogAndAuditWfpV2(_WORD *a1, __int64 a2, int a3)
{
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( a3 < 0 || *(_DWORD *)a2 == 4097 )
  {
    WfpAcquireSpinLock(&gWfpAudit, &LockHandle);
    memset(&dword_1C0207E88, 0, 0x320uLL);
    dword_1C0207E88 = 1;
    qword_1C0207F90 = (unsigned __int16)*a1;
    v5 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFLL;
    dword_1C0207FA8 = 5152;
    qword_1C0207FA0 = v5;
    word_1C0207FE0 = 16;
    byte_1C0208148 = 1;
    if ( *a1 == 78 )
    {
      MarshalInTransportLayerAuditV2(a1, &dword_1C0207E88);
    }
    else if ( *a1 == 79 )
    {
      MarshalOutTransportLayerAuditV2(a1, &dword_1C0207E88);
    }
    KfdAuditEvent(&dword_1C0207E88);
    KfdDiagnoseEvent(&dword_1C0207E88, v6, v7, v8);
    if ( gWfpPerProContext )
    {
      v9 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v9 == 4 )
        *v9 = 0;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
