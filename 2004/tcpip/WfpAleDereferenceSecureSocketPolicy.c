/*
 * XREFs of WfpAleDereferenceSecureSocketPolicy @ 0x1C00743D4
 * Callers:
 *     WfpAleProcessPostClassifySocketOptions @ 0x1C0051100 (WfpAleProcessPostClassifySocketOptions.c)
 *     WfpAlepEndpointCleanup @ 0x1C0073CF0 (WfpAlepEndpointCleanup.c)
 *     WfpAleFreeRemoteEndpoint @ 0x1C007B570 (WfpAleFreeRemoteEndpoint.c)
 *     WfpAlepSetSecurity @ 0x1C007EAB4 (WfpAlepSetSecurity.c)
 * Callees:
 *     WfpAllocateFromPerProcessorLookasideList @ 0x1C00559D4 (WfpAllocateFromPerProcessorLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x1C0055AE4 (PplpLazyInitializeLookasideList.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C00745EC (WfpAleReleaseCredentialInformation.c)
 *     WfpReportError @ 0x1C0080B34 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WfpAlepDeactivateFilters @ 0x1C01340D8 (WfpAlepDeactivateFilters.c)
 *     WfpAlepPolicyUpdateWorkQueueRoutine @ 0x1C0134260 (WfpAlepPolicyUpdateWorkQueueRoutine.c)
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
  PSLIST_ENTRY v9; // rcx
  PSLIST_ENTRY v10; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_SLIST_ENTRY *)*((_QWORD *)ListEntry + 14);
  if ( v2 )
    WfpAleReleaseCredentialInformation(v2);
  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)ListEntry, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v10 = 0LL;
    if ( ListEntry[4] )
    {
      v8 = WfpAlepDeactivateFilters(ListEntry);
      if ( v8 || (v8 = WfpAllocateFromPerProcessorLookasideList((__int64)socketQueuePPLookasideList, &v10)) != 0 )
      {
        WfpReportError(v8, "WfpAlepSecureSocketDelete");
      }
      else
      {
        v9 = v10;
        *v10 = 0LL;
        v9[1] = 0LL;
        v9[2] = 0LL;
        v9[3].Next = 0LL;
        LODWORD(v9->Next) = 2;
        *(PSLIST_ENTRY)((char *)v9 + 24) = *(PSLIST_ENTRY)(ListEntry + 12);
        *(PSLIST_ENTRY)((char *)v9 + 40) = *(PSLIST_ENTRY)(ListEntry + 28);
        LODWORD(v9[1].Next) = 1;
        if ( KeGetCurrentIrql() )
          NetioInsertWorkQueue(&policyUpdateWorkQueue, &v9->Next + 1);
        else
          WfpAlepPolicyUpdateWorkQueueRoutine(&v9->Next + 1);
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
    if ( ExQueryDepthSList((PSLIST_HEADER)v7) < *(_WORD *)(v7 + 16) )
    {
      return (__int64)ExpInterlockedPushEntrySList((PSLIST_HEADER)v7, (PSLIST_ENTRY)ListEntry);
    }
    else
    {
      ++*(_DWORD *)(v7 + 32);
      return (*(__int64 (__fastcall **)(char *, __int64))(v7 + 56))(ListEntry, v7);
    }
  }
  return result;
}
