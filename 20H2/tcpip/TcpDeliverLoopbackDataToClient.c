/*
 * XREFs of TcpDeliverLoopbackDataToClient @ 0x1C010997C
 * Callers:
 *     TcpLoopbackTcbSend @ 0x1C00FF630 (TcpLoopbackTcbSend.c)
 *     TcpLoopbackRequestReceive @ 0x1C010A690 (TcpLoopbackRequestReceive.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C000C76C (TcpQueryMicrosecondCount.c)
 *     TcpCompleteClientReceiveRequest @ 0x1C004F434 (TcpCompleteClientReceiveRequest.c)
 *     __security_check_cookie @ 0x1C00A4E90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A83F0 (_guard_dispatch_icall_nop.c)
 *     TcpCompleteLoopbackTcbSendBlock @ 0x1C0102960 (TcpCompleteLoopbackTcbSendBlock.c)
 *     TcpLeaveTcbLoopbackDelivery @ 0x1C010A600 (TcpLeaveTcbLoopbackDelivery.c)
 *     TcpSatisfyLoopbackReceiveRequests @ 0x1C010A9D0 (TcpSatisfyLoopbackReceiveRequests.c)
 *     TcpSetTcbDelivery @ 0x1C010AC90 (TcpSetTcbDelivery.c)
 */

__int64 __fastcall TcpDeliverLoopbackDataToClient(KSPIN_LOCK *SpinLock, __int64 a2)
{
  __int64 v2; // r14
  unsigned int LockArray_high; // ecx
  __int64 result; // rax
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
  unsigned __int64 v18; // rdx
  int v19; // r8d
  _QWORD *i; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  _QWORD *v23; // rax
  unsigned __int64 v24; // rax
  _QWORD *v25; // r9
  int v26; // ecx
  __int64 v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // [rsp+30h] [rbp-69h] BYREF
  __int64 v30; // [rsp+38h] [rbp-61h] BYREF
  _QWORD *v31; // [rsp+40h] [rbp-59h] BYREF
  __int64 v32; // [rsp+48h] [rbp-51h] BYREF
  __int64 v33; // [rsp+50h] [rbp-49h]
  __int64 v34; // [rsp+58h] [rbp-41h]
  _QWORD v35[2]; // [rsp+60h] [rbp-39h] BYREF
  _QWORD *v36; // [rsp+70h] [rbp-29h]
  __int64 v37; // [rsp+78h] [rbp-21h]
  __int64 v38; // [rsp+80h] [rbp-19h]
  __int64 v39; // [rsp+88h] [rbp-11h]
  __int64 v40; // [rsp+90h] [rbp-9h]
  __int128 v41; // [rsp+98h] [rbp-1h] BYREF
  int v42; // [rsp+A8h] [rbp+Fh]

  v2 = 0LL;
  v32 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v29 = 0LL;
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v33 = 0LL;
  result = TcpQueryMicrosecondCount(LockArray_high, 0);
  if ( (*((_DWORD *)SpinLock + 29) & 0x200000) != 0 || !*(_QWORD *)(a2 + 48) )
    return result;
  LOBYTE(v7) = 1;
  TcpSetTcbDelivery(SpinLock, a2, v7);
  v8 = *(_QWORD *)(a2 + 8);
  v9 = *(_QWORD **)(a2 + 48);
  v10 = *(_QWORD **)(a2 + 56);
  *(_QWORD *)a2 = &v41;
  v34 = *(_QWORD *)(a2 + 16);
  v30 = v8;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  v31 = v9;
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
        (unsigned int)&v30,
        (unsigned int)&v31,
        (__int64)&v32,
        (__int64)&v29);
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      v12 = v32;
      if ( v32 )
      {
        do
        {
          TcpCompleteClientReceiveRequest(v12, 0LL, (__int64)SpinLock);
          v13 = v12;
          v12 = *(_QWORD *)(v12 + 56);
          FsbFree(v13);
        }
        while ( v12 );
        v32 = 0LL;
      }
      TcpCompleteLoopbackTcbSendBlock(&v29, v11, 0);
      v8 = v30;
      v9 = v31;
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
    }
    if ( v9 && (*(_BYTE *)(a2 + 98) & 1) == 0 )
    {
      v40 = 0LL;
      v14 = 0LL;
      v38 = -1LL;
      v35[0] = 14LL;
      v37 = 0LL;
      v35[1] = 0LL;
      v39 = 0LL;
      v36 = v9;
      do
      {
        v2 += v9[3];
        v9 = (_QWORD *)*v9;
      }
      while ( v9 );
      v31 = 0LL;
      if ( !v2 )
        __debugbreak();
      v15 = SpinLock[11];
      v16 = SpinLock[12];
      v37 = v2;
      v17 = (*(__int64 (__fastcall **)(KSPIN_LOCK, _QWORD *))(v15 + 16))(v16, v35);
      v9 = v36;
      v18 = 0LL;
      v19 = v17;
      for ( i = v36; i; i = (_QWORD *)*i )
        v18 += i[3];
      if ( v17 == -1073741285 )
      {
        v21 = 0LL;
      }
      else
      {
        v21 = v38;
        if ( v38 == -1 )
          v21 = v2;
      }
      v33 += v21;
      if ( v19 == -1073741285 )
      {
        *(_BYTE *)(a2 + 98) |= 1u;
      }
      else
      {
        if ( v21 == v2 )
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
                if ( v29 )
                  *v14 = v9;
                else
                  v29 = v9;
                v14 = v9;
              }
              v23 = v9;
              v9 = (_QWORD *)*v9;
              *v14 = 0LL;
              *v23 = 0LL;
            }
            while ( v9 );
            v8 = v30;
          }
          v9 = 0LL;
          goto LABEL_25;
        }
        v29 = 0LL;
        *(_BYTE *)(a2 + 98) |= 1u;
        v18 = v21 + v18 - v2;
        if ( v18 )
        {
          v2 = 0LL;
          while ( 1 )
          {
            v24 = v9[3];
            v25 = (_QWORD *)*v9;
            v26 = *((_DWORD *)v9 + 4);
            if ( v18 < v24 )
              break;
            v9[3] = 0LL;
            v18 -= v24;
            *((_DWORD *)v9 + 4) = v24 + v26;
            if ( _InterlockedExchangeAdd((volatile signed __int32 *)v9 + 15, 0xFFFFFFFF) == 1 )
            {
              if ( v29 )
                *v14 = v9;
              else
                v29 = v9;
              v14 = v9;
            }
            *v9 = 0LL;
            v9 = v25;
            if ( !v18 )
              goto LABEL_47;
          }
          v9[3] = v24 - v18;
          *((_DWORD *)v9 + 4) = v26 + v18;
LABEL_47:
          v8 = v30;
          goto LABEL_25;
        }
      }
      v2 = 0LL;
LABEL_25:
      TcpCompleteLoopbackTcbSendBlock(&v29, v18, 0);
      v31 = v9;
    }
    KeAcquireSpinLockAtDpcLevel(SpinLock);
    if ( v8 )
    {
      v22 = v34;
    }
    else
    {
      v8 = *(_QWORD *)(a2 + 8);
      v22 = *(_QWORD *)(a2 + 16);
      v30 = v8;
      v34 = v22;
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_QWORD *)(a2 + 16) = 0LL;
    }
    if ( !v9 )
    {
      v10 = *(_QWORD **)(a2 + 56);
      v31 = *(_QWORD **)(a2 + 48);
      v9 = v31;
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 0LL;
      if ( !v9 )
        break;
    }
  }
  while ( v8 || (*(_BYTE *)(a2 + 98) & 1) == 0 );
  *(_QWORD *)(a2 + 24) -= v33;
  if ( v8 )
  {
    v27 = *(_QWORD *)(a2 + 8);
    if ( !v27 )
      *(_QWORD *)(a2 + 16) = v22;
    *(_QWORD *)(v22 + 56) = v27;
    *(_QWORD *)(a2 + 8) = v8;
  }
  if ( v9 )
  {
    v28 = *(_QWORD *)(a2 + 48);
    if ( !v28 )
      *(_QWORD *)(a2 + 56) = v10;
    *v10 = v28;
    *(_QWORD *)(a2 + 48) = v9;
  }
  return TcpLeaveTcbLoopbackDelivery(SpinLock);
}
