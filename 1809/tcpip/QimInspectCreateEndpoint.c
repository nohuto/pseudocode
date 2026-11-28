/*
 * XREFs of QimInspectCreateEndpoint @ 0x1C001BB04
 * Callers:
 *     TcpListenerReceive @ 0x1C0018E10 (TcpListenerReceive.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C00599A0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateEndpointWorkQueueRoutine @ 0x1C00909A0 (TcpCreateEndpointWorkQueueRoutine.c)
 *     UdpCreateEndpoint @ 0x1C0090CC4 (UdpCreateEndpoint.c)
 *     InetInspectCreateEndpoint @ 0x1C00B1680 (InetInspectCreateEndpoint.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0060450 (RtlAcquireReadLock.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x1C0130158 (WPP_SF_d.c)
 *     EQoSDereferenceQoSFlow @ 0x1C0172830 (EQoSDereferenceQoSFlow.c)
 *     EQoSReferenceQoSFlow @ 0x1C0172A78 (EQoSReferenceQoSFlow.c)
 */

__int64 __fastcall QimInspectCreateEndpoint(__int64 a1, __int64 a2, __int16 a3, int a4)
{
  __int64 v4; // rbx
  __int64 v8; // rdi
  __int128 v9; // xmm0
  __int64 *v11; // rsi
  __int64 v12; // rsi
  int v13; // eax
  int v14; // ebp
  _QWORD *PoolWithTag; // rax
  KIRQL NewIrql; // [rsp+20h] [rbp-58h]
  __int128 v17; // [rsp+28h] [rbp-50h] BYREF

  v4 = a2 + 640;
  KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 640));
  *(_DWORD *)(v4 + 8) = 0;
  if ( a4 == 6 )
  {
    *(_DWORD *)(v4 + 16) |= 1u;
  }
  else if ( a4 == 17 )
  {
    *(_DWORD *)(v4 + 16) |= 2u;
  }
  if ( (int)PsGetEffectiveContainerId(2LL, KeGetCurrentThread(), &v17) < 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_f98ae68ca51c38dde2587734e64228af_Traceguids);
    }
  }
  else
  {
    *(_OWORD *)(v4 + 32) = v17;
  }
  if ( a3 == 2 )
  {
    *(_DWORD *)(v4 + 16) |= 0x200u;
  }
  else if ( a3 == 23 )
  {
    *(_DWORD *)(v4 + 16) |= 0x400u;
  }
  if ( !a1 )
    goto LABEL_21;
  v8 = a1 + 640;
  if ( !*(_QWORD *)(a1 + 664) )
  {
LABEL_9:
    if ( *(_DWORD *)(v4 + 32) )
    {
LABEL_37:
      *(_DWORD *)(v4 + 16) |= 0x40000000u;
      return 0LL;
    }
    if ( !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      v9 = *(_OWORD *)(v8 + 32);
      *(_DWORD *)(v4 + 16) |= 0x80000000;
      *(_OWORD *)(v4 + 32) = v9;
    }
LABEL_21:
    if ( !*(_DWORD *)(v4 + 32)
      && !*(_WORD *)(v4 + 36)
      && !*(_WORD *)(v4 + 38)
      && !*(_BYTE *)(v4 + 40)
      && !*(_BYTE *)(v4 + 41)
      && !*(_BYTE *)(v4 + 42)
      && !*(_BYTE *)(v4 + 43)
      && !*(_BYTE *)(v4 + 44)
      && !*(_BYTE *)(v4 + 45)
      && !*(_BYTE *)(v4 + 46)
      && !*(_BYTE *)(v4 + 47) )
    {
      return 0LL;
    }
    goto LABEL_37;
  }
  RtlAcquireReadLock((PKSPIN_LOCK)(a1 + 640));
  v11 = *(__int64 **)(a1 + 664);
  if ( !v11 || (v12 = *v11) == 0 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 648));
    KeLowerIrql(NewIrql);
    return 0LL;
  }
  v13 = EQoSReferenceQoSFlow(v12);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 648));
  v14 = v13;
  KeLowerIrql(NewIrql);
  if ( v14 < 0 )
    return (unsigned int)v14;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x65535145u);
  if ( PoolWithTag )
  {
    PoolWithTag[1] = 0LL;
    PoolWithTag[2] = 0LL;
    *(_QWORD *)(v4 + 24) = PoolWithTag;
    *PoolWithTag = v12;
    goto LABEL_9;
  }
  EQoSDereferenceQoSFlow(v12);
  return 3221225495LL;
}
