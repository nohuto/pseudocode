/*
 * XREFs of IppLoopbackIndicatePackets @ 0x1C0076C28
 * Callers:
 *     IppLoopbackTransmitCalloutRoutine @ 0x1C0076920 (IppLoopbackTransmitCalloutRoutine.c)
 *     IppLoopbackTransmit @ 0x1C007A2BC (IppLoopbackTransmit.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0017B20 (IppReceiveHeaderBatch.c)
 *     NetioRetreatNetBuffer @ 0x1C0032C74 (NetioRetreatNetBuffer.c)
 *     IppPrevalidateLoopbackReceive @ 0x1C0076D48 (IppPrevalidateLoopbackReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0087A78 (IppComputeChecksumForLoopbackPacket.c)
 *     IppPopGenericList @ 0x1C008D208 (IppPopGenericList.c)
 *     IppCompleteAndFreePacketList @ 0x1C009221C (IppCompleteAndFreePacketList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     IppLoopbackIndicatePacketsToIpsServiceChain @ 0x1C0155704 (IppLoopbackIndicatePacketsToIpsServiceChain.c)
 */

__int64 __fastcall IppLoopbackIndicatePackets(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rbx
  KIRQL v5; // r15
  __int64 v6; // rbx
  __int64 result; // rax
  __int64 v8; // rdx
  unsigned int v9; // ebx
  unsigned __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 i; // rdi
  __int64 v15; // rbx
  __int64 v16; // r9
  int v17; // ecx
  __int64 v18; // rax
  _QWORD *v19; // [rsp+20h] [rbp-60h] BYREF
  _QWORD *v20; // [rsp+28h] [rbp-58h]
  __int64 v21; // [rsp+30h] [rbp-50h] BYREF
  __int64 *v22; // [rsp+38h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-40h] BYREF
  __int64 *v24; // [rsp+48h] [rbp-38h]
  _QWORD v25[3]; // [rsp+50h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 v27; // [rsp+A0h] [rbp+20h] BYREF

  v2 = a1 + 17544;
  v23 = 0LL;
  v21 = 0LL;
  v19 = 0LL;
  v24 = &v23;
  v22 = &v21;
  v20 = &v19;
  v5 = KfRaiseIrql(2u);
  _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
  if ( !KeTestSpinLock((PKSPIN_LOCK)v2) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v2 + 8));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)v2, &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(v2 + 8));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v6 = *(_QWORD *)(a1 + 17560);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17552));
  KeLowerIrql(v5);
  if ( v6 == a1 + 17560 || (result = IppLoopbackIndicatePacketsToIpsServiceChain(a2, &v23), *a2) )
  {
    result = IppPrevalidateLoopbackReceive(a1, a2, &v21, &v27);
    v9 = result;
    if ( !(_DWORD)result )
    {
LABEL_5:
      if ( *a2 )
      {
        *v20 = *a2;
        result = a2[1];
        v20 = (_QWORD *)result;
      }
      goto LABEL_7;
    }
    v8 = v21;
    while ( 1 )
    {
      v10 = a1 + ((unsigned __int64)v27 << 6) + 504;
      if ( v10 )
        break;
      if ( v8 )
      {
        *v20 = v8;
        result = (__int64)v22;
        v20 = v22;
LABEL_35:
        v8 = v21;
      }
      if ( !v9 )
        goto LABEL_5;
    }
    v11 = *(_QWORD *)(v10 + 48);
    v12 = *(_QWORD *)(v11 + 32);
    v25[1] = 0LL;
    v25[2] = v8;
    v25[0] = v12;
    result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v11 + 40) + 24LL))(v25, v9);
    if ( v9 )
    {
      for ( i = v9; i; --i )
      {
        result = IppPopGenericList(&v21, v8, v13);
        v15 = result;
        *(_QWORD *)result = 0LL;
        v16 = *(_QWORD *)(result + 8);
        if ( v16 )
        {
          v17 = *(_DWORD *)(v16 + 140);
          if ( v17 == -1071513340
            || v17 == -1073700844
            || (unsigned int)(v17 + 1073741250) <= 1
            || v17 == -1073741790
            || v17 == 1073741862 )
          {
            NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v16 + 8), *(_DWORD *)(result + 188), 0);
            v18 = *(_QWORD *)(v15 + 8);
            if ( *(_DWORD *)(v18 + 140) == -1073700844 )
            {
              *(_DWORD *)(v18 + 140) = 0;
              *(_BYTE *)(v15 + 16) &= ~8u;
            }
            else
            {
              IppComputeChecksumForLoopbackPacket(a1, *(unsigned int *)(v15 + 44), v15);
              *(_QWORD *)(*(_QWORD *)(v15 + 8) + 112LL) = 255LL;
            }
            NetioRetreatNetBuffer(
              *(struct _NET_BUFFER **)(*(_QWORD *)(v15 + 8) + 8LL),
              *(_DWORD *)(v15 + 48) - *(_DWORD *)(v15 + 188),
              0);
            result = (__int64)v20;
            *v20 = v15;
            v20 = (_QWORD *)v15;
            continue;
          }
          result = (__int64)v24;
          *v24 = v15;
        }
        else
        {
          *v24 = result;
        }
        v24 = (__int64 *)v15;
      }
    }
    if ( !*a2 )
      goto LABEL_7;
    result = IppPrevalidateLoopbackReceive(a1, a2, &v21, &v27);
    v9 = result;
    goto LABEL_35;
  }
LABEL_7:
  if ( v19 )
    result = IppReceiveHeaderBatch(a1, &v19);
  if ( v23 )
  {
    LOBYTE(v8) = 1;
    return IppCompleteAndFreePacketList(v23, v8);
  }
  return result;
}
