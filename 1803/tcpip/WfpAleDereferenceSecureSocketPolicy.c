/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C0079124
 * Callers:
 *     WfpAlepSetSecurity @ 0x1C0006CA4 (WfpAlepSetSecurity.c)
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0048F98 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepEndpointCleanup @ 0x1C005DD70 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C0074AC0 (WfpAleFreeRemoteEndpoint.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0002AC0 (WfpAllocateFromPerProcessorLookasideList.c)
 *     WfpReportError @ 0x1C000659C (WfpReportError.c)
 *     PplpLazyInitializeLookasideList @ 0x1C00095E8 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C00791C0 (WfpAleReleaseCredentialInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0095440 (memset.c)
 *     WfpAlepDeactivateFilters @ 0x1C012C6CC (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C012C840 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(char *ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  __int64 result; // rax
  unsigned int v4; // r8d
  __int64 v5; // r9
  __int64 v6; // rax
  __int64 v7; // rdi
  __int64 v8; // rax
  char *v9; // rdi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation(v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( ListEntry[4] )
    {
      v8 = WfpAlepDeactivateFilters(ListEntry);
      if ( v8
        || (v8 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, (PSLIST_ENTRY *)&v10)) != 0 )
      {
        WfpReportError(v8, (int)"WfpAlepSecureSocketDelete");
      }
      else
      {
        v9 = (char *)v10;
        memset(v10, 0, 0x38uLL);
        *(_DWORD *)v9 = 2;
        *(_OWORD *)(v9 + 24) = *(_OWORD *)(ListEntry + 12);
        *(_OWORD *)(v9 + 40) = *(_OWORD *)(ListEntry + 28);
        *((_DWORD *)v9 + 4) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, v9 + 8);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine(v9 + 8);
      }
    }
    v4 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v5 = *((_QWORD *)socketPolicyPPLookasideList + 4);
    v6 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
    if ( v4 < *(_DWORD *)socketPolicyPPLookasideList )
      v6 = v4;
    v7 = *(_QWORD *)(v5 + 8 * v6);
    if ( !*(_BYTE *)(v7 + 112) )
      PplpLazyInitializeLookasideList((__int64)socketPolicyPPLookasideList, *(_QWORD *)(v5 + 8 * v6));
    ++*(_DWORD *)(v7 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) >= *(_WORD *)(v7 + 16) )
    {
      ++*(_DWORD *)(v7 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v7 + 56))(ListEntry, v7);
    }
    else
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, (PSLIST_ENTRY)ListEntry);
    }
  }
  return result;
}
