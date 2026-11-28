/*
 * XREFs of HidpInitializePingPongIrps @ 0x1C00276C0
 * Callers:
 *     HidpAllocatePingPongIrps @ 0x1C0027604 (HidpAllocatePingPongIrps.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000A3A8 (TraceLoggingIoAllocateIrpFailed.c)
 */

__int64 __fastcall HidpInitializePingPongIrps(__int64 a1)
{
  unsigned int v2; // r14d
  CCHAR v3; // bp
  SIZE_T v4; // rsi
  char *PoolWithTag; // rax
  char *v6; // rdi
  unsigned int v7; // r15d
  SIZE_T v8; // r12
  __int64 v9; // rsi
  PVOID v10; // rax
  PVOID v11; // rdi
  PIRP Irp; // rax
  unsigned int v13; // esi
  char *v14; // rdx
  __int64 v15; // rbp
  void *v16; // rcx
  _IRP *v17; // rcx

  v2 = 0;
  v3 = *(_BYTE *)(*(_QWORD *)a1 + 76LL) - 1;
  v4 = 224LL * *(unsigned int *)(a1 + 160);
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v4, 0x43646948u);
  v6 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, v4);
  *(_QWORD *)(a1 + 168) = v6;
  if ( v6 )
  {
    v7 = 0;
    if ( !*(_DWORD *)(a1 + 160) )
      return v2;
    v8 = *(unsigned int *)(a1 + 156);
    while ( 1 )
    {
      v9 = 224LL * v7;
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 168) + 80) = a1;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 168) + 24) = 0;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 168)) = 1735290704;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 168) + 220) = -1;
      *(_DWORD *)(v9 + *(_QWORD *)(a1 + 168) + 216) = -10000000;
      KeInitializeTimer((PKTIMER)(v9 + *(_QWORD *)(a1 + 168) + 88LL));
      KeInitializeDpc(
        (PRKDPC)(v9 + *(_QWORD *)(a1 + 168) + 152),
        (PKDEFERRED_ROUTINE)HidpPingpongBackoffTimerDpc,
        (PVOID)(v9 + *(_QWORD *)(a1 + 168)));
      v10 = ExAllocatePoolWithTag(NonPagedPoolNx, v8, 0x43646948u);
      v11 = v10;
      if ( v10 )
        memset(v10, 0, v8);
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 168) + 16) = v11;
      v6 = *(char **)(a1 + 168);
      if ( !*(_QWORD *)&v6[v9 + 16] )
        break;
      Irp = IoAllocateIrp(v3, 0);
      if ( !Irp )
      {
        TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)v3, 0LL);
        v6 = *(char **)(a1 + 168);
        break;
      }
      Irp->UserBuffer = *(void **)(v9 + *(_QWORD *)(a1 + 168) + 16);
      *(_QWORD *)(v9 + *(_QWORD *)(a1 + 168) + 8) = Irp;
      KeInitializeEvent((PRKEVENT)(v9 + *(_QWORD *)(a1 + 168) + 32LL), NotificationEvent, 1u);
      KeInitializeEvent((PRKEVENT)(v9 + *(_QWORD *)(a1 + 168) + 56LL), NotificationEvent, 1u);
      if ( ++v7 >= *(_DWORD *)(a1 + 160) )
        return v2;
    }
  }
  v2 = -1073741670;
  if ( v6 )
  {
    v13 = 0;
    if ( *(_DWORD *)(a1 + 160) )
    {
      v14 = v6;
      do
      {
        v6 = v14;
        v15 = 224LL * v13;
        v16 = *(void **)&v14[v15 + 16];
        if ( v16 )
        {
          ExFreePoolWithTag(v16, 0);
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + v15 + 16) = 0LL;
          v14 = *(char **)(a1 + 168);
          v6 = v14;
        }
        v17 = *(_IRP **)&v6[v15 + 8];
        if ( v17 )
        {
          IoFreeIrp(v17);
          *(_QWORD *)(*(_QWORD *)(a1 + 168) + v15 + 8) = 0LL;
          v14 = *(char **)(a1 + 168);
          v6 = v14;
        }
        ++v13;
      }
      while ( v13 < *(_DWORD *)(a1 + 160) );
    }
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  return v2;
}
