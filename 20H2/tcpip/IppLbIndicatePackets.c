/*
 * XREFs of IppLbIndicatePackets @ 0x1C0044BB0
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C00447F0 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C00A389C (IppLbTransmitAdaptiveOrWorkerMode.c)
 *     IppLbTransmitInlineMode @ 0x1C016CFA0 (IppLbTransmitInlineMode.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C003B9C4 (NetioRetreatNetBuffer.c)
 *     IppReceiveHeaderBatch @ 0x1C00442F0 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0044EC0 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x1C0045980 (IppLbPrevalidateReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C0099DEC (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C016CDB4 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C016D444 (NetioEtwTraceNblOobInfo.c)
 */

__int64 __fastcall IppLbIndicatePackets(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r14
  KIRQL v4; // di
  bool v5; // bl
  __int64 result; // rax
  unsigned int v7; // ebx
  _QWORD *v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rdi
  _QWORD *v12; // rbx
  _QWORD **v13; // rcx
  __int64 v14; // rcx
  _QWORD *v15; // rcx
  __int64 *v16; // rdi
  __int64 *v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // rdx
  int v20; // edx
  __int64 v21; // rax
  _QWORD *v22; // rbx
  _QWORD *v23; // [rsp+20h] [rbp-60h] BYREF
  _QWORD **v24; // [rsp+28h] [rbp-58h]
  _QWORD *v25; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-48h]
  _QWORD *v27; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v28; // [rsp+48h] [rbp-38h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v30[3]; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 v31; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v32; // [rsp+B8h] [rbp+38h] BYREF

  v31 = 0;
  v27 = 0LL;
  v28 = &v27;
  v2 = a2;
  v23 = 0LL;
  v24 = &v23;
  v25 = 0LL;
  v26 = &v25;
  if ( byte_1C0208D88 < 0 )
  {
    v22 = (_QWORD *)*a2;
    if ( *a2 )
    {
      do
      {
        LOBYTE(a2) = 1;
        NetioEtwTraceNblOobInfo(v22[1], a2);
        v22 = (_QWORD *)*v22;
      }
      while ( v22 );
    }
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 19632));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 19624)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 19632));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 19624), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 19632));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_QWORD *)(a1 + 19640) != a1 + 19640;
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 19632));
  KeLowerIrql(v4);
  if ( !v5 || (result = IppLbIndicatePacketsToIpsServiceChain(v2, &v27), *v2) )
  {
    result = IppLbPrevalidateReceive(a1, v2, &v23, &v31);
    v7 = result;
    if ( (_DWORD)result )
    {
      v8 = v23;
      do
      {
        v9 = a1 + 8 * (9LL * v31 + 62);
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 56);
          v30[0] = *(_QWORD *)(v10 + 32);
          v30[2] = v8;
          v30[1] = 0LL;
          result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*(_QWORD *)(v10 + 40) + 24LL))(v30, v7);
          if ( v7 )
          {
            v11 = v7;
            do
            {
              v12 = v23;
              if ( v23 )
              {
                v13 = &v23;
                v23 = (_QWORD *)*v23;
                *v12 = 0LL;
                if ( v24 != v12 )
                  v13 = v24;
                v24 = v13;
              }
              v14 = v12[1];
              *v12 = 0LL;
              if ( v14 )
              {
                v20 = *(_DWORD *)(v14 + 140);
                if ( (unsigned int)(v20 + 1073741250) <= 1
                  || v20 == -1073700844
                  || v20 == -1071513340
                  || v20 == -1073741790
                  || v20 == 1073741862 )
                {
                  NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v14 + 8), *((_DWORD *)v12 + 47), 0);
                  v21 = v12[1];
                  if ( *(_DWORD *)(v21 + 140) == -1073700844 )
                  {
                    *(_DWORD *)(v21 + 140) = 0;
                    *((_BYTE *)v12 + 16) &= ~8u;
                  }
                  else
                  {
                    IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v12 + 11), v12);
                    *(_QWORD *)(v12[1] + 112LL) = 255LL;
                  }
                  NetioRetreatNetBuffer(
                    *(struct _NET_BUFFER **)(v12[1] + 8LL),
                    *((_DWORD *)v12 + 12) - *((_DWORD *)v12 + 47),
                    0);
                  result = (__int64)v26;
                  *v26 = v12;
                  v26 = v12;
                }
                else
                {
                  result = (__int64)v28;
                  *v28 = v12;
                  v28 = v12;
                }
              }
              else
              {
                result = (__int64)v28;
                *v28 = v12;
                v28 = v12;
              }
              --v11;
            }
            while ( v11 );
          }
          if ( !*v2 )
            goto LABEL_18;
          result = IppLbPrevalidateReceive(a1, v2, &v23, &v31);
          v7 = result;
        }
        else
        {
          if ( !v8 )
            continue;
          *v26 = v8;
          result = (__int64)v24;
          v26 = v24;
        }
        v8 = v23;
      }
      while ( v7 );
    }
    if ( *v2 )
    {
      *v26 = *v2;
      result = v2[1];
      v26 = (_QWORD *)result;
    }
  }
LABEL_18:
  if ( v25 )
    result = IppReceiveHeaderBatch(a1, &v25);
  v15 = v27;
  if ( v27 )
  {
    v32 = 0LL;
    v16 = &v32;
    do
    {
      v17 = (__int64 *)v15[1];
      v18 = (_QWORD *)*v15;
      if ( v17 )
      {
        *v16 = (__int64)v17;
        v16 = v17;
      }
      result = IppFreePacket(v15);
      v15 = v18;
    }
    while ( v18 );
    if ( v32 )
    {
      LOBYTE(v19) = 1;
      return NetioDereferenceNetBufferListChain(v32, v19);
    }
  }
  return result;
}
