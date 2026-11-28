/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C00FA99C
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00EFB10 (TcpLoopbackTcbSend.c)
 *     TcpLoopbackRequestReceive @ 0x1C00FB708 (TcpLoopbackRequestReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00950D0 (_guard_dispatch_icall_nop.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C00F3438 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C00FA844 (TcpCompleteClientReceiveRequest.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C00FB67C (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C00FBBB4 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpSetTcbDelivery @ 0x1C00FBEA0 (TcpSetTcbDelivery.c)
 */

unsigned __int64 __fastcall TcpDeliverLoopbackDataToClient(KSPIN_LOCK *SpinLock, __int64 a2)
{
  __int64 v2; // r14
  unsigned int LockArray_high; // ecx
  unsigned __int64 result; // rax
  __int64 v7; // r8
  __int64 v8; // rsi
  _QWORD *v9; // rbx
  _QWORD *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  _QWORD *v14; // r15
  KSPIN_LOCK v15; // rax
  KSPIN_LOCK v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  _QWORD *i; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  _QWORD *v22; // rax
  unsigned __int64 v23; // rcx
  unsigned __int64 v24; // rax
  _QWORD *v25; // r9
  __int64 v26; // rax
  __int64 v27; // rax
  _QWORD *v28; // [rsp+30h] [rbp-59h] BYREF
  __int64 v29; // [rsp+38h] [rbp-51h] BYREF
  _QWORD *v30; // [rsp+40h] [rbp-49h] BYREF
  __int64 v31; // [rsp+48h] [rbp-41h] BYREF
  __int64 v32; // [rsp+50h] [rbp-39h]
  __int64 v33; // [rsp+58h] [rbp-31h]
  int v34; // [rsp+60h] [rbp-29h] BYREF
  __int64 v35; // [rsp+68h] [rbp-21h]
  _QWORD *v36; // [rsp+70h] [rbp-19h]
  __int64 v37; // [rsp+78h] [rbp-11h]
  __int64 v38; // [rsp+80h] [rbp-9h]
  __int64 v39; // [rsp+88h] [rbp-1h]
  int v40; // [rsp+90h] [rbp+7h]
  char v41; // [rsp+98h] [rbp+Fh] BYREF

  v2 = 0LL;
  v31 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v28 = 0LL;
  v32 = 0LL;
  result = TcpQueryMicrosecondCount(LockArray_high, 0);
  if ( (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 || !*(_QWORD *)(a2 + 48) )
    return result;
  LOBYTE(v7) = 1;
  TcpSetTcbDelivery(SpinLock, a2, v7);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD **)(a2 + 48);
  v10 = *(_QWORD **)(a2 + 56);
  *(_QWORD *)a2 = &v41;
  v33 = *(_QWORD *)(a2 + 16);
  v41 = 0;
  v29 = v8;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v30 = v9;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  do
  {
    if ( v8 )
    {
      *(_BYTE *)(a2 + 98) &= ~1u;
      TcpSatisfyLoopbackReceiveRequests(
        (_DWORD)SpinLock,
        a2,
        (unsigned int)&v29,
        (unsigned int)&v30,
        (__int64)&v31,
        (__int64)&v28);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v12 = v31;
      if ( v31 )
      {
        do
        {
          TcpCompleteClientReceiveRequest(v12, 0LL, (__int64)SpinLock);
          v13 = v12;
          v12 = *(_QWORD *)(v12 + 64);
          FsbFree(v13);
        }
        while ( v12 );
        v31 = 0LL;
      }
      TcpCompleteLoopbackTcbSendBlock(&v28, v11, 0);
      v8 = v29;
      v9 = v30;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    if ( v9 && (*(_BYTE *)(a2 + 98) & 1) == 0 )
    {
      v38 = -1LL;
      v14 = 0LL;
      v35 = 0LL;
      v39 = 0LL;
      v40 = 0;
      v34 = 14;
      v36 = v9;
      do
      {
        v2 += v9[3];
        v9 = (_QWORD *)*v9;
      }
      while ( v9 );
      v30 = 0LL;
      if ( !v2 )
        __debugbreak();
      v15 = SpinLock[11];
      v16 = SpinLock[12];
      v37 = v2;
      v17 = (*(__int64 (__fastcall **)(KSPIN_LOCK, int *))(v15 + 16))(v16, &v34);
      v9 = v36;
      v18 = 0LL;
      for ( i = v36; i; i = (_QWORD *)*i )
        v18 += i[3];
      if ( v17 == -1073741285 )
      {
        v20 = 0LL;
      }
      else
      {
        v20 = v38;
        if ( v38 == -1 )
          v20 = v2;
      }
      v32 += v20;
      if ( v17 == -1073741285 )
      {
        *(_BYTE *)(a2 + 98) |= 1u;
      }
      else
      {
        if ( v20 == v2 )
        {
          v2 = 0LL;
          if ( v36 )
          {
            do
            {
              *((_DWORD *)v9 + 4) += *((_DWORD *)v9 + 6);
              v9[3] = 0LL;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 15, 0xFFFFFFFF) == 1 )
              {
                if ( v28 )
                  *v14 = v9;
                else
                  v28 = v9;
                v14 = v9;
              }
              v22 = v9;
              v9 = (_QWORD *)*v9;
              *v14 = 0LL;
              *v22 = 0LL;
            }
            while ( v9 );
            v8 = v29;
          }
          v9 = 0LL;
          goto LABEL_25;
        }
        v28 = 0LL;
        *(_BYTE *)(a2 + 98) |= 1u;
        v23 = v18 + v20 - v2;
        if ( v23 )
        {
          v2 = 0LL;
          while ( 1 )
          {
            v24 = v9[3];
            v25 = (_QWORD *)*v9;
            v18 = *((unsigned int *)v9 + 4);
            if ( v23 < v24 )
              break;
            v23 -= v24;
            v9[3] = 0LL;
            *((_DWORD *)v9 + 4) = v18 + v24;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 15, 0xFFFFFFFF) == 1 )
            {
              if ( v28 )
                *v14 = v9;
              else
                v28 = v9;
              *v9 = 0LL;
              v14 = v9;
            }
            *v9 = 0LL;
            v9 = v25;
            if ( !v23 )
              goto LABEL_47;
          }
          v9[3] = v24 - v23;
          *((_DWORD *)v9 + 4) = v18 + v23;
LABEL_47:
          v8 = v29;
          goto LABEL_25;
        }
      }
      v2 = 0LL;
LABEL_25:
      TcpCompleteLoopbackTcbSendBlock(&v28, v18, 0);
      v30 = v9;
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v8 )
    {
      v21 = v33;
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 8);
      v21 = *(_QWORD *)(a2 + 16);
      v29 = v8;
      v33 = v21;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    if ( !v9 )
    {
      v10 = *(_QWORD **)(a2 + 56);
      v30 = *(_QWORD **)(a2 + 48);
      v9 = v30;
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !v9 )
        break;
    }
  }
  while ( v8 || (*(_BYTE *)(a2 + 98) & 1) == 0 );
  *(_QWORD *)(a2 + 24) -= v32;
  if ( v8 )
  {
    v26 = *(_QWORD *)(a2 + 8);
    if ( !v26 )
      *(_QWORD *)(a2 + 16) = v21;
    *(_QWORD *)(v21 + 64) = v26;
    *(_QWORD *)(a2 + 8) = v8;
  }
  if ( v9 )
  {
    v27 = *(_QWORD *)(a2 + 48);
    if ( !v27 )
      *(_QWORD *)(a2 + 56) = v10;
    *v10 = v27;
    *(_QWORD *)(a2 + 48) = v9;
  }
  return TcpLeaveTcbLoopbackDelivery(SpinLock);
}
