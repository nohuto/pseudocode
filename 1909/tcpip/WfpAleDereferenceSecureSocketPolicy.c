/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C0160DF0
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C001C334 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C00824D0 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetSecurity @ 0x1C00A56F4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpReportError @ 0x1C0011998 (WfpReportError.c)
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C0082824 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0083584 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0083F38 (WfpAleReleaseCredentialInformation.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WfpAlepDeactivateFilters @ 0x1C0161500 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C01616A0 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
 */

__int64 __fastcall WfpAleDereferenceSecureSocketPolicy(char *ListEntry)
{
  _SLIST_ENTRY *v2; // rcx
  __int64 result; // rax
  __int64 v4; // rax
  char *v5; // rdi
  unsigned int v6; // r8d
  __int64 v7; // r9
  __int64 v8; // rax
  __int64 v9; // rdi
  void *v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation(v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    if ( ListEntry[4] )
    {
      v4 = WfpAlepDeactivateFilters(ListEntry);
      if ( v4
        || (v4 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, (PSLIST_ENTRY *)&v10)) != 0 )
      {
        WfpReportError(v4, (int)"WfpAlepSecureSocketDelete");
      }
      else
      {
        v5 = (char *)v10;
        memset(v10, 0, 0x38uLL);
        *(_DWORD *)v5 = 2;
        *(_OWORD *)(v5 + 24) = *(_OWORD *)(ListEntry + 12);
        *(_OWORD *)(v5 + 40) = *(_OWORD *)(ListEntry + 28);
        *((_DWORD *)v5 + 4) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, v5 + 8);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine(v5 + 8);
      }
    }
    v6 = HIDWORD(KeGetPcr()[1].LockArray) + 1;
    v7 = *((_QWORD *)socketPolicyPPLookasideList + 4);
    v8 = (unsigned int)(*(_DWORD *)socketPolicyPPLookasideList - 1);
    if ( v6 < *(_DWORD *)socketPolicyPPLookasideList )
      v8 = v6;
    v9 = *(_QWORD *)(v7 + 8 * v8);
    if ( !*(_BYTE *)(v9 + 112) )
      PplpLazyInitializeLookasideList((__int64)socketPolicyPPLookasideList, *(_QWORD *)(v7 + 8 * v8));
    ++*(_DWORD *)(v9 + 28);
    if ( ExQueryDepthSList((PSLIST_HEADER)v9) < *(_WORD *)(v9 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v9, (PSLIST_ENTRY)ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v9 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v9 + 56))(ListEntry, v9);
    }
  }
  return result;
}
