/*
 * XREFs of IppLbIndicatePackets @ 0x1C00333F0
 * Callers:
 *     IppLbTransmitStackCallout @ 0x1C0033090 (IppLbTransmitStackCallout.c)
 *     IppLbTransmitAdaptiveOrWorkerMode @ 0x1C00BFC4C (IppLbTransmitAdaptiveOrWorkerMode.c)
 *     IppLbTransmitInlineMode @ 0x1C018B49C (IppLbTransmitInlineMode.c)
 * Callees:
 *     IppReceiveHeaderBatch @ 0x1C0021120 (IppReceiveHeaderBatch.c)
 *     IppFreePacket @ 0x1C0021600 (IppFreePacket.c)
 *     IppLbPrevalidateReceive @ 0x1C003370C (IppLbPrevalidateReceive.c)
 *     IppComputeChecksumForLoopbackPacket @ 0x1C008D674 (IppComputeChecksumForLoopbackPacket.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     IppLbIndicatePacketsToIpsServiceChain @ 0x1C018B2B8 (IppLbIndicatePacketsToIpsServiceChain.c)
 *     NetioEtwTraceNblOobInfo @ 0x1C018B850 (NetioEtwTraceNblOobInfo.c)
 */

__int64 __fastcall IppLbIndicatePackets(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  KIRQL v4; // r15
  __int64 v5; // rbx
  __int64 result; // rax
  unsigned int v7; // ebx
  _QWORD *v8; // rdx
  unsigned __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rdi
  _QWORD *v13; // rbx
  _QWORD **v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rcx
  __int64 *v17; // rdi
  __int64 *v18; // rax
  _QWORD *v19; // rbx
  __int64 v20; // rdx
  int v21; // ecx
  struct _NET_BUFFER *v22; // rcx
  ULONG v23; // eax
  ULONG CurrentMdlOffset; // edx
  __int64 v25; // rax
  ULONG v26; // edx
  struct _NET_BUFFER *v27; // rcx
  ULONG v28; // eax
  _QWORD *i; // rbx
  _QWORD *v30; // [rsp+20h] [rbp-60h] BYREF
  _QWORD **v31; // [rsp+28h] [rbp-58h]
  _QWORD *v32; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v33; // [rsp+38h] [rbp-48h]
  _QWORD *v34; // [rsp+40h] [rbp-40h] BYREF
  _QWORD *v35; // [rsp+48h] [rbp-38h]
  __int64 v36; // [rsp+50h] [rbp-30h] BYREF
  __int64 v37; // [rsp+58h] [rbp-28h]
  _QWORD *v38; // [rsp+60h] [rbp-20h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-18h] BYREF
  unsigned __int8 v40; // [rsp+B0h] [rbp+30h] BYREF
  __int64 v41; // [rsp+B8h] [rbp+38h] BYREF

  v34 = 0LL;
  v30 = 0LL;
  v2 = a2;
  v32 = 0LL;
  v35 = &v34;
  v31 = &v30;
  v33 = &v32;
  if ( byte_1C020AC98 < 0 )
  {
    for ( i = (_QWORD *)*a2; i; i = (_QWORD *)*i )
    {
      LOBYTE(a2) = 1;
      NetioEtwTraceNblOobInfo(i[1], a2);
    }
  }
  v4 = KfRaiseIrql(2u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  _InterlockedIncrement((volatile signed __int32 *)(a1 + 17536));
  if ( !KeTestSpinLock((PKSPIN_LOCK)(a1 + 17528)) )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 17536));
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 17528), &LockHandle);
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 17536));
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  v5 = *(_QWORD *)(a1 + 17544);
  _InterlockedDecrement((volatile signed __int32 *)(a1 + 17536));
  KeLowerIrql(v4);
  if ( v5 == a1 + 17544 || (result = IppLbIndicatePacketsToIpsServiceChain(v2, &v34), *v2) )
  {
    result = IppLbPrevalidateReceive(a1, v2, &v30, &v40);
    v7 = result;
    if ( (_DWORD)result )
    {
      v8 = v30;
      do
      {
        v9 = a1 + ((unsigned __int64)v40 << 6) + 488;
        if ( v9 )
        {
          v10 = *(_QWORD *)(v9 + 48);
          v36 = 0LL;
          v37 = 0LL;
          v38 = 0LL;
          v11 = *(_QWORD *)(v10 + 32);
          v37 = 0LL;
          v38 = v8;
          v36 = v11;
          result = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*(_QWORD *)(v10 + 40) + 24LL))(&v36, v7);
          if ( v7 )
          {
            v12 = v7;
            do
            {
              v13 = v30;
              if ( v30 )
              {
                v30 = (_QWORD *)*v30;
                v14 = &v30;
                *v13 = 0LL;
                if ( v31 != v13 )
                  v14 = v31;
                v31 = v14;
              }
              *v13 = 0LL;
              v15 = v13[1];
              if ( v15
                && ((v21 = *(_DWORD *)(v15 + 140), (unsigned int)(v21 + 1073741250) <= 1)
                 || v21 == 1073741862
                 || v21 == -1073700844
                 || v21 == -1073741790
                 || v21 == -1071513340) )
              {
                v22 = *(struct _NET_BUFFER **)(v15 + 8);
                v23 = *((_DWORD *)v13 + 47);
                CurrentMdlOffset = v22->CurrentMdlOffset;
                if ( CurrentMdlOffset >= v23 )
                {
                  v22->DataOffset -= v23;
                  v22->DataLength += v23;
                  v22->CurrentMdlOffset = CurrentMdlOffset - v23;
                }
                else
                {
                  NdisRetreatNetBufferDataStart(v22, v23, 0, NetioAllocateMdl);
                }
                v25 = v13[1];
                if ( *(_DWORD *)(v25 + 140) == -1073700844 )
                {
                  *(_DWORD *)(v25 + 140) = 0;
                  *((_BYTE *)v13 + 16) &= ~8u;
                }
                else
                {
                  IppComputeChecksumForLoopbackPacket(a1, *((unsigned int *)v13 + 11), v13);
                  *(_QWORD *)(v13[1] + 112LL) = 255LL;
                }
                v26 = *((_DWORD *)v13 + 12) - *((_DWORD *)v13 + 47);
                v27 = *(struct _NET_BUFFER **)(v13[1] + 8LL);
                v28 = v27->CurrentMdlOffset;
                if ( v28 < v26 )
                {
                  NdisRetreatNetBufferDataStart(v27, v26, 0, NetioAllocateMdl);
                }
                else
                {
                  v27->DataOffset -= v26;
                  v27->DataLength += v26;
                  v27->CurrentMdlOffset = v28 - v26;
                }
                result = (__int64)v33;
                *v33 = v13;
                v33 = v13;
              }
              else
              {
                result = (__int64)v35;
                *v35 = v13;
                v35 = v13;
              }
              --v12;
            }
            while ( v12 );
          }
          if ( !*v2 )
            goto LABEL_18;
          result = IppLbPrevalidateReceive(a1, v2, &v30, &v40);
          v7 = result;
        }
        else
        {
          if ( !v8 )
            continue;
          *v33 = v8;
          result = (__int64)v31;
          v33 = v31;
        }
        v8 = v30;
      }
      while ( v7 );
    }
  }
  if ( *v2 )
  {
    *v33 = *v2;
    result = v2[1];
    v33 = (_QWORD *)result;
  }
LABEL_18:
  if ( v32 )
    result = IppReceiveHeaderBatch(a1, &v32);
  v16 = v34;
  if ( v34 )
  {
    v41 = 0LL;
    v17 = &v41;
    do
    {
      v18 = (__int64 *)v16[1];
      v19 = (_QWORD *)*v16;
      if ( v18 )
      {
        *v17 = (__int64)v18;
        v17 = v18;
      }
      result = IppFreePacket((__int64)v16);
      v16 = v19;
    }
    while ( v19 );
    if ( v41 )
    {
      LOBYTE(v20) = 1;
      return NetioDereferenceNetBufferListChain(v41, v20);
    }
  }
  return result;
}
