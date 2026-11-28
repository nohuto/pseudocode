/*
 * XREFs of HidpInitializePingPongIrps @ 0x1C002E9D0
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x1C002E960 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     memset @ 0x1C000C0C0 (memset.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0015058 (TraceLoggingIoAllocateIrpFailed.c)
 */

__int64 __fastcall HidpInitializePingPongIrps(__int64 a1)
{
  char v2; // r12
  SIZE_T v3; // rdi
  PVOID PoolWithTag; // rax
  PVOID v5; // rsi
  unsigned int v6; // ebp
  SIZE_T v7; // r14
  __int64 v8; // rdi
  PVOID v9; // rax
  PVOID v10; // rsi
  char *v11; // rsi
  PIRP Irp; // rax
  unsigned int v14; // edi
  char *v15; // rdx
  __int64 v16; // rbp
  void *v17; // rcx
  _IRP *v18; // rcx

  v2 = *(_BYTE *)(*(_QWORD *)a1 + 76LL);
  v3 = 224LL * *(unsigned int *)(a1 + 160);
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v3, 0x43646948u);
  v5 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v3);
  *(_QWORD *)(a1 + 168) = v5;
  if ( !v5 )
    return 3221225626LL;
  v6 = 0;
  if ( *(_DWORD *)(a1 + 160) )
  {
    v7 = *(unsigned int *)(a1 + 156);
    while ( 1 )
    {
      v8 = 224LL * v6;
      *(_QWORD *)(v8 + *(_QWORD *)(a1 + 168) + 80) = a1;
      *(_DWORD *)(v8 + *(_QWORD *)(a1 + 168) + 24) = 0;
      *(_DWORD *)(v8 + *(_QWORD *)(a1 + 168)) = 1735290704;
      *(_DWORD *)(v8 + *(_QWORD *)(a1 + 168) + 220) = -1;
      *(_DWORD *)(v8 + *(_QWORD *)(a1 + 168) + 216) = -10000000;
      KeInitializeTimer((PKTIMER)(v8 + *(_QWORD *)(a1 + 168) + 88LL));
      KeInitializeDpc(
        (PRKDPC)(v8 + *(_QWORD *)(a1 + 168) + 152),
        (PKDEFERRED_ROUTINE)HidpPingpongBackoffTimerDpc,
        (PVOID)(v8 + *(_QWORD *)(a1 + 168)));
      v9 = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43646948u);
      v10 = v9;
      if ( v9 )
        memset(v9, 0, v7);
      *(_QWORD *)(v8 + *(_QWORD *)(a1 + 168) + 16) = v10;
      v11 = *(char **)(a1 + 168);
      if ( !*(_QWORD *)&v11[v8 + 16] )
        break;
      Irp = IoAllocateIrp(v2 - 1, 0);
      if ( !Irp )
      {
        TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)(v2 - 1), 0LL);
        v11 = *(char **)(a1 + 168);
        break;
      }
      Irp->UserBuffer = *(void **)(v8 + *(_QWORD *)(a1 + 168) + 16);
      *(_QWORD *)(v8 + *(_QWORD *)(a1 + 168) + 8) = Irp;
      KeInitializeEvent((PRKEVENT)(v8 + *(_QWORD *)(a1 + 168) + 32LL), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v8 + *(_QWORD *)(a1 + 168) + 56LL), NotificationEvent, 1u);
      if ( ++v6 >= *(_DWORD *)(a1 + 160) )
        return 0LL;
    }
    if ( v11 )
    {
      v14 = 0;
      if ( *(_DWORD *)(a1 + 160) )
      {
        v15 = v11;
        do
        {
          v11 = v15;
          v16 = 224LL * v14;
          v17 = *(void **)&v15[v16 + 16];
          if ( v17 )
          {
            ExFreePoolWithTag(v17, 0);
            *(_QWORD *)(*(_QWORD *)(a1 + 168) + v16 + 16) = 0LL;
            v15 = *(char **)(a1 + 168);
            v11 = v15;
          }
          v18 = *(_IRP **)&v11[v16 + 8];
          if ( v18 )
          {
            IoFreeIrp(v18);
            *(_QWORD *)(*(_QWORD *)(a1 + 168) + v16 + 8) = 0LL;
            v15 = *(char **)(a1 + 168);
            v11 = v15;
          }
          ++v14;
        }
        while ( v14 < *(_DWORD *)(a1 + 160) );
      }
      ExFreePoolWithTag(v11, 0);
      *(_QWORD *)(a1 + 168) = 0LL;
    }
    return 3221225626LL;
  }
  return 0LL;
}
