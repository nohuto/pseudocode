/*
 * XREFs of NtfsPostRepairRequest @ 0x1C0048DF4
 * Callers:
 *     NtfsProcessException @ 0x1C001CAF8 (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C01E7C88 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C01EBAC8 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C000D4BC (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002C6C8 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateK0pq @ 0x1C003C884 (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C00483E0 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C00497F8 (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C0049834 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r15d
  unsigned __int64 v3; // rdi
  NTSTATUS v6; // r12d
  bool v7; // r14
  __int64 StartContext; // rbp
  PIRP TopLevelIrp; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  PIRP v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // eax
  KIRQL v17; // al
  int v18; // ebx
  int v19; // eax
  int ActivityIdIrp; // eax
  __int64 v21; // rcx
  const GUID *v22; // r8
  __int128 *ActivityIdThread; // rax
  __int128 v24; // xmm0
  unsigned __int64 *v25; // rdx
  __int64 v26; // rcx
  char v27; // al
  int v28; // eax
  _OWORD *v29; // rax
  __int64 TopLevelIrpContext; // rbp
  __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rdi
  __int64 v35; // rcx
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  int v40; // [rsp+C0h] [rbp+18h]
  HANDLE ThreadHandle; // [rsp+C8h] [rbp+20h] BYREF

  v2 = *(_DWORD *)(a1 + 20);
  v3 = *(_QWORD *)(a1 + 344) & 0xFFFFFFFFFFFFFFFCuLL;
  LOBYTE(v40) = 0;
  v6 = 0;
  v7 = 1;
  if ( v2 == -1073741774 )
    *(_DWORD *)(v3 + 16) |= 4u;
  StartContext = *(_QWORD *)(a1 + 64);
  *(_DWORD *)(a1 + 20) = 0;
  TopLevelIrp = IoGetTopLevelIrp();
  if ( !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    v7 = 0;
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 104) + 8LL) & 0x100000) != 0
      && *(_BYTE *)TopLevelIrp
      && (!*((_BYTE *)TopLevelIrp + 1)
       || (v11 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v11 + 4) & 0x200) == 0)
       || (*(_DWORD *)(v11 + 8) & 0x100000) != 0) )
    {
      *(_DWORD *)(v3 + 16) |= 2u;
      *(_DWORD *)(v3 + 20) = 1;
    }
    else
    {
      v12 = IoGetTopLevelIrp();
      if ( a1 == *(_QWORD *)(a1 + 104) )
      {
        if ( !*((_BYTE *)v12 + 1)
          || (v13 = *(_QWORD *)(*((_QWORD *)v12 + 3) + 32LL), (*(_DWORD *)(v13 + 4) & 0x200) == 0)
          || *(_QWORD *)(v13 + 104) == a1 )
        {
          if ( (*(_BYTE *)(a1 + 344) & 1) != 0 )
            goto LABEL_72;
        }
      }
    }
LABEL_22:
    LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5216));
    NewIrql = v15;
    v16 = *(_DWORD *)(StartContext + 5244);
    if ( (v16 & 1) != 0 )
    {
      if ( (v16 & 0x400) == 0 )
        goto LABEL_31;
      v6 = -1073741823;
    }
    else
    {
      if ( (v16 & 4) != 0 )
      {
        v18 = 20;
        while ( 1 )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5216), v15);
          KeDelayExecutionThread(0, 0, &NtfsShortDelay);
          LOBYTE(v15) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5216));
          NewIrql = v15;
          v19 = *(_DWORD *)(StartContext + 5244);
          if ( (v19 & 1) != 0 )
            goto LABEL_31;
          if ( (v19 & 4) == 0 )
          {
            v6 = -1073741823;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3016107LL);
            goto LABEL_39;
          }
          if ( !--v18 )
            goto LABEL_31;
        }
      }
      *(_DWORD *)(StartContext + 5244) = v16 | 4;
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5216), v15);
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.ObjectName = 0LL;
      ObjectAttributes.Length = 48;
      ObjectAttributes.Attributes = 512;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = PsCreateSystemThread(
             &ThreadHandle,
             0x1FFFFFu,
             &ObjectAttributes,
             0LL,
             0LL,
             NtfsProcessRepairQueue,
             (PVOID)StartContext);
      if ( v6 < 0 )
      {
        v17 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5216));
        *(_DWORD *)(StartContext + 5244) &= ~4u;
        NewIrql = v17;
      }
      else
      {
        _InterlockedIncrement((volatile signed __int32 *)(StartContext + 252));
        ZwClose(ThreadHandle);
        NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5216));
        *(_DWORD *)(StartContext + 5244) = *(_DWORD *)(StartContext + 5244) & 0xFFFFFFFA | 1;
      }
    }
LABEL_39:
    if ( v6 < 0 )
    {
LABEL_54:
      KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5216), NewIrql);
      if ( v6 < 0 )
      {
        v35 = *(_QWORD *)(a1 + 344);
        if ( v35 && (v35 & 3) == 0 )
        {
          NtfsFreeRepairItem((_QWORD *)v3);
          *(_QWORD *)(a1 + 344) = 0LL;
        }
        return v2;
      }
      KeSetEvent((PRKEVENT)(StartContext + 5248), 0, 0);
      goto LABEL_56;
    }
LABEL_31:
    if ( a2 )
    {
      ActivityIdIrp = IoGetActivityIdIrp(a2, v3 + 184);
      v22 = 0LL;
      if ( ActivityIdIrp >= 0 )
        v22 = (const GUID *)(v3 + 184);
      *(_QWORD *)(v3 + 176) = v22;
    }
    else
    {
      ActivityIdThread = (__int128 *)IoGetActivityIdThread(v15, v14);
      if ( ActivityIdThread )
      {
        v24 = *ActivityIdThread;
        v22 = (const GUID *)(v3 + 184);
        *(_QWORD *)(v3 + 176) = v3 + 184;
        *(_OWORD *)(v3 + 184) = v24;
      }
      else
      {
        *(_QWORD *)(v3 + 176) = 0LL;
        v22 = 0LL;
      }
    }
    if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
    {
      LODWORD(ClientId) = 8;
      McTemplateK0pq(v21, &WORKITEM_QUEUE, v22, v3, ClientId);
    }
    v25 = *(unsigned __int64 **)(StartContext + 5232);
    if ( *v25 != StartContext + 5224 )
      __fastfail(3u);
    *(_QWORD *)v3 = StartContext + 5224;
    *(_QWORD *)(v3 + 8) = v25;
    *v25 = v3;
    *(_QWORD *)(StartContext + 5232) = v3;
    ++*(_DWORD *)(StartContext + 5240);
    if ( v7 )
    {
      v26 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 72LL);
      *(_QWORD *)(v3 + 48) = v26;
      if ( !NtfsSetCancelRoutine(v26, (__int64)NtfsCancelRepairRequest, v3, 0) )
      {
        *(_DWORD *)(v3 + 16) &= ~1u;
        v7 = 0;
        v27 = NtfsStatusDebugFlags;
        *(_QWORD *)(v3 + 48) = 0LL;
        if ( v27 )
          NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016186LL);
        v2 = -1073741536;
        _InterlockedIncrement((_DWORD *)&xmmword_1C0086840 + 3);
      }
    }
    v40 = *(_DWORD *)(v3 + 16);
    goto LABEL_54;
  }
  v10 = *(_QWORD *)(a1 + 344);
  if ( v10 && (v10 & 3) == 0 )
  {
    if ( a2 )
    {
      *(_DWORD *)(v3 + 16) |= 1u;
      *(_DWORD *)(v3 + 20) = 0;
    }
    else
    {
      v7 = 0;
    }
    goto LABEL_22;
  }
  if ( (v10 & 2) == 0 )
  {
LABEL_72:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    v31 = *(_QWORD *)(TopLevelIrpContext + 344);
    if ( (v31 & 2) != 0 )
    {
      v32 = v31 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v32 + 20), 0, 1) )
        NtfsFreeRepairItem((_QWORD *)v32);
      *(_QWORD *)(TopLevelIrpContext + 344) = v32 | 1;
    }
    v33 = *(_QWORD *)(a1 + 344);
    if ( v33 && (v33 & 3) == 0 )
    {
      v34 = v3 | 1;
      *(_QWORD *)(a1 + 344) = 0LL;
      if ( (v40 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v34 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 344) = v34;
    }
    return v2;
  }
  v7 = a2 != 0LL;
LABEL_56:
  if ( !v7 )
    goto LABEL_72;
  KeWaitForSingleObject((PVOID)(v3 + 24), Executive, 0, 0, 0LL);
  v28 = *(_DWORD *)(v3 + 16);
  if ( (v28 & 0x10) == 0 )
  {
    if ( (v28 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v29 = (_OWORD *)a2[3];
        *v29 = *(_OWORD *)(v3 + 112);
        v29[1] = *(_OWORD *)(v3 + 128);
        a2[7] = 32LL;
      }
      v2 = 0;
    }
    else
    {
      v2 = -1073741608;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 3221225688LL, 3016304LL);
    }
    *(_QWORD *)(a1 + 344) = 0LL;
    while ( *(_DWORD *)(v3 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_61;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C0086850 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016240LL);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v3 + 20), 0, 1) )
LABEL_61:
    NtfsFreeRepairItem((_QWORD *)v3);
  return v2;
}
