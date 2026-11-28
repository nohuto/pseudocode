/*
 * XREFs of NtfsPostRepairRequest @ 0x1C004CA50
 * Callers:
 *     NtfsProcessException @ 0x1C0017B0C (NtfsProcessException.c)
 *     NtfsPostAsyncRepairRequest @ 0x1C0218FE0 (NtfsPostAsyncRepairRequest.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C021CF60 (NtfsProcessRepairVerbIndexEntry.c)
 * Callees:
 *     NtfsSetCancelRoutine @ 0x1C0011DA0 (NtfsSetCancelRoutine.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002F320 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002FB80 (memset.c)
 *     McTemplateK0pq @ 0x1C0041FDC (McTemplateK0pq.c)
 *     NtfsFreeRepairItem @ 0x1C004BFE8 (NtfsFreeRepairItem.c)
 *     NtfsRepairGetTopLevelIrpContext @ 0x1C004D59C (NtfsRepairGetTopLevelIrpContext.c)
 *     NtfsRepairIsTopLevelNtfs @ 0x1C004D5E0 (NtfsRepairIsTopLevelNtfs.c)
 *     NtfsRepairIsTopLevelRequest @ 0x1C004D630 (NtfsRepairIsTopLevelRequest.c)
 */

__int64 __fastcall NtfsPostRepairRequest(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r14d
  bool v5; // r12
  unsigned __int64 v6; // rdi
  bool v7; // bl
  __int64 StartContext; // rbp
  PIRP TopLevelIrp; // r15
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rcx
  int v13; // eax
  NTSTATUS v14; // r15d
  KIRQL v15; // al
  int i; // ebx
  int v17; // eax
  int ActivityIdIrp; // eax
  struct _MCGEN_TRACE_CONTEXT *v19; // rcx
  const GUID *v20; // r8
  __int128 *ActivityIdThread; // rax
  __int128 v22; // xmm0
  unsigned __int64 *v23; // rdx
  __int64 v24; // rcx
  char v25; // al
  int v26; // eax
  _OWORD *v27; // rax
  __int64 v28; // rax
  __int64 TopLevelIrpContext; // rbp
  __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rdi
  PCLIENT_ID ClientId; // [rsp+20h] [rbp-88h]
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-68h] BYREF
  KIRQL NewIrql; // [rsp+B0h] [rbp+8h]
  HANDLE ThreadHandle; // [rsp+C0h] [rbp+18h] BYREF
  int v39; // [rsp+C8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 20);
  LODWORD(ThreadHandle) = 0;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v5 = 1;
  v6 = *(_QWORD *)(a1 + 376) & 0xFFFFFFFFFFFFFFFCuLL;
  v39 = 0;
  v7 = 1;
  if ( v2 == -1073741774 )
    *(_DWORD *)(v6 + 16) |= 4u;
  *(_DWORD *)(a1 + 20) = 0;
  StartContext = *(_QWORD *)(a1 + 96);
  TopLevelIrp = IoGetTopLevelIrp();
  if ( !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(a1 + 136) + 12LL) & 0x100000) == 0
      || !*(_BYTE *)TopLevelIrp
      || *((_BYTE *)TopLevelIrp + 1)
      && (v11 = *(_QWORD *)(*((_QWORD *)TopLevelIrp + 3) + 32LL), (*(_DWORD *)(v11 + 4) & 0x200) != 0)
      && (*(_DWORD *)(v11 + 12) & 0x100000) == 0 )
    {
      if ( (unsigned __int8)NtfsRepairIsTopLevelNtfs(a1, 0LL) )
        v7 = (*(_BYTE *)(a1 + 376) & 1) == 0;
      v5 = 0;
      if ( !v7 )
        goto LABEL_74;
LABEL_20:
      LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5512));
      NewIrql = v12;
      v13 = *(_DWORD *)(StartContext + 5540);
      if ( (v13 & 1) != 0 )
      {
        if ( (v13 & 0x400) != 0 )
        {
          v14 = -1073741823;
          goto LABEL_38;
        }
      }
      else
      {
        if ( (v13 & 4) == 0 )
        {
          *(_DWORD *)(StartContext + 5540) = v13 | 4;
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5512), v12);
          ObjectAttributes.Length = 48;
          ObjectAttributes.RootDirectory = 0LL;
          ObjectAttributes.Attributes = 512;
          ObjectAttributes.ObjectName = 0LL;
          *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
          v14 = PsCreateSystemThread(
                  &ThreadHandle,
                  0x1FFFFFu,
                  &ObjectAttributes,
                  0LL,
                  0LL,
                  NtfsProcessRepairQueue,
                  (PVOID)StartContext);
          if ( v14 < 0 )
          {
            v15 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5512));
            *(_DWORD *)(StartContext + 5540) &= ~4u;
            NewIrql = v15;
          }
          else
          {
            _InterlockedIncrement((volatile signed __int32 *)(StartContext + 260));
            ZwClose(ThreadHandle);
            NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5512));
            *(_DWORD *)(StartContext + 5540) = *(_DWORD *)(StartContext + 5540) & 0xFFFFFFFA | 1;
          }
LABEL_38:
          if ( v14 < 0 )
          {
LABEL_53:
            KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5512), NewIrql);
            if ( v14 < 0 )
            {
              v28 = *(_QWORD *)(a1 + 376);
              if ( v28 && (v28 & 3) == 0 )
              {
                NtfsFreeRepairItem((_QWORD *)v6);
                *(_QWORD *)(a1 + 376) = 0LL;
              }
              return v2;
            }
            KeSetEvent((PRKEVENT)(StartContext + 5544), 0, 0);
            goto LABEL_55;
          }
LABEL_30:
          if ( a2 )
          {
            ActivityIdIrp = IoGetActivityIdIrp(a2, v6 + 184);
            v20 = 0LL;
            if ( ActivityIdIrp >= 0 )
              v20 = (const GUID *)(v6 + 184);
            *(_QWORD *)(v6 + 176) = v20;
          }
          else
          {
            ActivityIdThread = (__int128 *)IoGetActivityIdThread(v12);
            if ( ActivityIdThread )
            {
              v22 = *ActivityIdThread;
              v20 = (const GUID *)(v6 + 184);
              *(_QWORD *)(v6 + 176) = v6 + 184;
              *(_OWORD *)(v6 + 184) = v22;
            }
            else
            {
              *(_QWORD *)(v6 + 176) = 0LL;
              v20 = 0LL;
            }
          }
          if ( (Microsoft_Windows_NtfsEnableBits & 0x10000) != 0 )
          {
            LODWORD(ClientId) = 8;
            McTemplateK0pq(v19, &WORKITEM_QUEUE, v20, v6, ClientId);
          }
          v23 = *(unsigned __int64 **)(StartContext + 5528);
          if ( *v23 != StartContext + 5520 )
            __fastfail(3u);
          *(_QWORD *)v6 = StartContext + 5520;
          *(_QWORD *)(v6 + 8) = v23;
          *v23 = v6;
          *(_QWORD *)(StartContext + 5528) = v6;
          ++*(_DWORD *)(StartContext + 5536);
          if ( v5 )
          {
            v24 = *(_QWORD *)(*(_QWORD *)(a1 + 136) + 104LL);
            *(_QWORD *)(v6 + 48) = v24;
            if ( !NtfsSetCancelRoutine(v24, (__int64)NtfsCancelRepairRequest, v6, 0) )
            {
              *(_DWORD *)(v6 + 16) &= ~1u;
              v5 = 0;
              v25 = NtfsStatusDebugFlags;
              *(_QWORD *)(v6 + 48) = 0LL;
              if ( v25 )
                NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016186LL);
              v2 = -1073741536;
              _InterlockedIncrement((_DWORD *)&xmmword_1C008E820 + 3);
            }
          }
          v39 = *(_DWORD *)(v6 + 16);
          goto LABEL_53;
        }
        for ( i = 20; i; --i )
        {
          KeReleaseSpinLock((PKSPIN_LOCK)(StartContext + 5512), v12);
          KeDelayExecutionThread(0, 0, &NtfsShortDelay);
          LOBYTE(v12) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(StartContext + 5512));
          NewIrql = v12;
          v17 = *(_DWORD *)(StartContext + 5540);
          if ( (v17 & 1) != 0 )
            break;
          if ( (v17 & 4) == 0 )
          {
            v14 = -1073741823;
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 3221225473LL, 3016107LL);
            goto LABEL_38;
          }
        }
      }
      v14 = (int)ThreadHandle;
      goto LABEL_30;
    }
    *(_DWORD *)(v6 + 16) |= 2u;
    *(_DWORD *)(v6 + 20) = 1;
LABEL_16:
    v5 = 0;
    goto LABEL_20;
  }
  v10 = *(_QWORD *)(a1 + 376);
  if ( v10 && (v10 & 3) == 0 )
  {
    if ( a2 )
    {
      *(_DWORD *)(v6 + 16) |= 1u;
      *(_DWORD *)(v6 + 20) = 0;
      goto LABEL_20;
    }
    goto LABEL_16;
  }
  if ( (v10 & 2) == 0 )
  {
LABEL_74:
    TopLevelIrpContext = NtfsRepairGetTopLevelIrpContext(a1);
    v30 = *(_QWORD *)(TopLevelIrpContext + 376);
    if ( (v30 & 2) != 0 )
    {
      v31 = v30 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v31 + 20), 0, 1) )
        NtfsFreeRepairItem((_QWORD *)v31);
      *(_QWORD *)(TopLevelIrpContext + 376) = v31 | 1;
    }
    v32 = *(_QWORD *)(a1 + 376);
    if ( v32 && (v32 & 3) == 0 )
    {
      v33 = v6 | 1;
      *(_QWORD *)(a1 + 376) = 0LL;
      if ( (v39 & 2) != 0 && !(unsigned __int8)NtfsRepairIsTopLevelRequest(a1) )
        v33 |= 2uLL;
      *(_QWORD *)(TopLevelIrpContext + 376) = v33;
    }
    return v2;
  }
  v5 = a2 != 0LL;
LABEL_55:
  if ( !v5 )
    goto LABEL_74;
  KeWaitForSingleObject((PVOID)(v6 + 24), Executive, 0, 0, 0LL);
  v26 = *(_DWORD *)(v6 + 16);
  if ( (v26 & 0x10) == 0 )
  {
    if ( (v26 & 0x800) != 0 )
    {
      if ( *(_DWORD *)(a2[23] + 8LL) )
      {
        v27 = (_OWORD *)a2[3];
        *v27 = *(_OWORD *)(v6 + 112);
        v27[1] = *(_OWORD *)(v6 + 128);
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
    *(_QWORD *)(a1 + 376) = 0LL;
    while ( *(_DWORD *)(v6 + 20) )
      KeDelayExecutionThread(0, 0, &NtfsShortDelay);
    goto LABEL_60;
  }
  _InterlockedIncrement((_DWORD *)&xmmword_1C008E830 + 1);
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 3221225760LL, 3016240LL);
  v2 = -1073741536;
  if ( !_InterlockedCompareExchange((volatile signed __int32 *)(v6 + 20), 0, 1) )
LABEL_60:
    NtfsFreeRepairItem((_QWORD *)v6);
  return v2;
}
