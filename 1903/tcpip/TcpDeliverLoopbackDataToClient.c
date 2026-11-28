/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C0140E5C
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C0137C08 (TcpLoopbackTcbSend.c)
 *     TcpLoopbackRequestReceive @ 0x1C0141D28 (TcpLoopbackRequestReceive.c)
 * Callees:
 *     TcpCompleteClientReceiveRequest @ 0x1C002B24C (TcpCompleteClientReceiveRequest.c)
 *     TcpSetTcbDelivery @ 0x1C0041D24 (TcpSetTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C013A8C0 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C0141C98 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C0142070 (TcpSatisfyLoopbackReceiveRequests.c)
 */

unsigned __int64 __fastcall TcpDeliverLoopbackDataToClient(KSPIN_LOCK *SpinLock, __int64 a2)
{
  unsigned __int64 v2; // r14
  unsigned int LockArray_high; // ecx
  unsigned __int64 result; // rax
  __int64 v7; // rsi
  _QWORD *v8; // rbx
  _QWORD *v9; // r12
  __int64 v10; // rdx
  __int64 v11; // rbx
  __int64 v12; // rcx
  _QWORD *v13; // r15
  KSPIN_LOCK v14; // rax
  KSPIN_LOCK v15; // rcx
  int v16; // eax
  __int64 v17; // r8
  _QWORD *i; // rcx
  unsigned __int64 v19; // rdx
  __int64 v20; // rcx
  _QWORD *v21; // rax
  unsigned __int64 v22; // rax
  _QWORD *v23; // r9
  int v24; // ecx
  __int64 v25; // rax
  __int64 v26; // rax
  _QWORD *v27; // [rsp+30h] [rbp-69h] BYREF
  __int64 v28; // [rsp+38h] [rbp-61h] BYREF
  _QWORD *v29; // [rsp+40h] [rbp-59h] BYREF
  __int64 v30; // [rsp+48h] [rbp-51h] BYREF
  __int64 v31; // [rsp+50h] [rbp-49h]
  __int64 v32; // [rsp+58h] [rbp-41h]
  _QWORD v33[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v34; // [rsp+70h] [rbp-29h]
  unsigned __int64 v35; // [rsp+78h] [rbp-21h]
  __int64 v36; // [rsp+80h] [rbp-19h]
  __int64 v37; // [rsp+88h] [rbp-11h]
  __int64 v38; // [rsp+90h] [rbp-9h]
  _QWORD v39[2]; // [rsp+98h] [rbp-1h] BYREF
  int v40; // [rsp+A8h] [rbp+Fh]

  v2 = 0LL;
  v39[0] = 0LL;
  v39[1] = 0LL;
  v40 = 0;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v30 = 0LL;
  v27 = 0LL;
  v31 = 0LL;
  result = TcpQueryMicrosecondCount(LockArray_high, 0);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) != 0 || !*(_QWORD *)(a2 + 48) )
    return result;
  TcpSetTcbDelivery((__int64)SpinLock, a2, 1);
  v7 = *(_QWORD *)(a2 + 8);
  v8 = *(_QWORD **)(a2 + 48);
  v9 = *(_QWORD **)(a2 + 56);
  *(_QWORD *)a2 = v39;
  v32 = *(_QWORD *)(a2 + 16);
  v28 = v7;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v29 = v8;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  do
  {
    if ( v7 )
    {
      *(_BYTE *)(a2 + 98) &= ~1u;
      TcpSatisfyLoopbackReceiveRequests(
        (_DWORD)SpinLock,
        a2,
        (unsigned int)&v28,
        (unsigned int)&v29,
        (__int64)&v30,
        (__int64)&v27);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v11 = v30;
      if ( v30 )
      {
        do
        {
          TcpCompleteClientReceiveRequest(v11, 0LL, (__int64)SpinLock);
          v12 = v11;
          v11 = *(_QWORD *)(v11 + 56);
          FsbFree(v12);
        }
        while ( v11 );
        v30 = 0LL;
      }
      TcpCompleteLoopbackTcbSendBlock(&v27, v10, 0);
      v7 = v28;
      v8 = v29;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    if ( v8 && (*(_BYTE *)(a2 + 98) & 1) == 0 )
    {
      v38 = 0LL;
      v13 = 0LL;
      v36 = -1LL;
      v33[0] = 14LL;
      v35 = 0LL;
      v33[1] = 0LL;
      v37 = 0LL;
      v34 = v8;
      do
      {
        v2 += v8[3];
        v8 = (_QWORD *)*v8;
      }
      while ( v8 );
      v29 = 0LL;
      if ( !v2 )
        __debugbreak();
      v14 = SpinLock[11];
      v15 = SpinLock[12];
      v35 = v2;
      v16 = (*(__int64 (__fastcall **)(KSPIN_LOCK, _QWORD *))(v14 + 16))(v15, v33);
      v8 = v34;
      v17 = 0LL;
      for ( i = v34; i; i = (_QWORD *)*i )
        v17 += i[3];
      if ( v16 == -1073741285 )
      {
        v19 = 0LL;
      }
      else
      {
        v19 = v36;
        if ( v36 == -1 )
          v19 = v2;
      }
      v31 += v19;
      if ( v16 == -1073741285 )
      {
        *(_BYTE *)(a2 + 98) |= 1u;
      }
      else
      {
        if ( v19 == v2 )
        {
          v2 = 0LL;
          if ( v34 )
          {
            do
            {
              *((_DWORD *)v8 + 4) += *((_DWORD *)v8 + 6);
              v8[3] = 0LL;
              if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 15, 0xFFFFFFFF) == 1 )
              {
                if ( v27 )
                  *v13 = v8;
                else
                  v27 = v8;
                v13 = v8;
              }
              v21 = v8;
              v8 = (_QWORD *)*v8;
              *v13 = 0LL;
              *v21 = 0LL;
            }
            while ( v8 );
            v7 = v28;
          }
          v8 = 0LL;
          goto LABEL_25;
        }
        v27 = 0LL;
        *(_BYTE *)(a2 + 98) |= 1u;
        v19 = v17 + v19 - v2;
        if ( v19 )
        {
          v2 = 0LL;
          while ( 1 )
          {
            v22 = v8[3];
            v23 = (_QWORD *)*v8;
            v24 = *((_DWORD *)v8 + 4);
            if ( v19 < v22 )
              break;
            v8[3] = 0LL;
            v19 -= v22;
            *((_DWORD *)v8 + 4) = v22 + v24;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8 + 15, 0xFFFFFFFF) == 1 )
            {
              if ( v27 )
                *v13 = v8;
              else
                v27 = v8;
              v13 = v8;
            }
            *v8 = 0LL;
            v8 = v23;
            if ( !v19 )
              goto LABEL_47;
          }
          v8[3] = v22 - v19;
          *((_DWORD *)v8 + 4) = v24 + v19;
LABEL_47:
          v7 = v28;
          goto LABEL_25;
        }
      }
      v2 = 0LL;
LABEL_25:
      TcpCompleteLoopbackTcbSendBlock(&v27, v19, 0);
      v29 = v8;
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v7 )
    {
      v20 = v32;
    }
    else
    {
      v7 = *(_QWORD *)(a2 + 8);
      v20 = *(_QWORD *)(a2 + 16);
      v28 = v7;
      v32 = v20;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    if ( !v8 )
    {
      v9 = *(_QWORD **)(a2 + 56);
      v29 = *(_QWORD **)(a2 + 48);
      v8 = v29;
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !v8 )
        break;
    }
  }
  while ( v7 || (*(_BYTE *)(a2 + 98) & 1) == 0 );
  *(_QWORD *)(a2 + 24) -= v31;
  if ( v7 )
  {
    v25 = *(_QWORD *)(a2 + 8);
    if ( !v25 )
      *(_QWORD *)(a2 + 16) = v20;
    *(_QWORD *)(v20 + 56) = v25;
    *(_QWORD *)(a2 + 8) = v7;
  }
  if ( v8 )
  {
    v26 = *(_QWORD *)(a2 + 48);
    if ( !v26 )
      *(_QWORD *)(a2 + 56) = v9;
    *v9 = v26;
    *(_QWORD *)(a2 + 48) = v8;
  }
  return TcpLeaveTcbLoopbackDelivery(SpinLock);
}
