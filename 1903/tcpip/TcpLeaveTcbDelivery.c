/*
 * XREFs of TcpLeaveTcbDelivery @ 0x1C0027060
 * Callers:
 *     TcpDeliverDataToClient @ 0x1C0026590 (TcpDeliverDataToClient.c)
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpAllowFin @ 0x1C002A604 (TcpAllowFin.c)
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpCreateAndConnectTcbComplete @ 0x1C0034D58 (TcpCreateAndConnectTcbComplete.c)
 *     TcpDeliverFinToClient @ 0x1C0041A08 (TcpDeliverFinToClient.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00B3650 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpFlushTcbDelivery @ 0x1C01413E0 (TcpFlushTcbDelivery.c)
 *     TcpPushRequestReceive @ 0x1C0141EB4 (TcpPushRequestReceive.c)
 * Callees:
 *     TcpLeaveTcbDelivery @ 0x1C0027060 (TcpLeaveTcbDelivery.c)
 *     TcpFlushRequestReceive @ 0x1C002B0DC (TcpFlushRequestReceive.c)
 *     TcpDereferenceTcb @ 0x1C0040E4C (TcpDereferenceTcb.c)
 *     TcpDeliverInput @ 0x1C005BA90 (TcpDeliverInput.c)
 *     TcpQueryMicrosecondCount @ 0x1C0061F08 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C006237C (TcpAbortTcbDelivery.c)
 *     TcpShutdownTcb @ 0x1C0062410 (TcpShutdownTcb.c)
 *     TcpDeferExecution @ 0x1C00CC554 (TcpDeferExecution.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138F74 (McTemplateK0ppppqpqqqq.c)
 *     TcpShutdownLoopbackTcb @ 0x1C013E4A4 (TcpShutdownLoopbackTcb.c)
 */

__int64 __fastcall TcpLeaveTcbDelivery(unsigned __int8 *SpinLock, PKSPIN_LOCK a2)
{
  PKSPIN_LOCK v3; // r14
  bool v5; // zf
  int v6; // ecx
  int v7; // eax
  unsigned int LockArray_high; // ebp
  char *v9; // rsi
  char v10; // cl
  int v11; // ecx
  __int64 result; // rax
  char *v13; // rax
  PKSPIN_LOCK v14; // rdx
  unsigned __int64 v15; // r8
  char *v16; // rcx
  KSPIN_LOCK v17; // rax
  int v18; // ecx
  int v19; // edx
  KSPIN_LOCK v20; // rax
  KSPIN_LOCK v21; // rcx
  KSPIN_LOCK *v22; // rcx
  unsigned __int64 MicrosecondCount; // rax
  int v24; // [rsp+60h] [rbp-78h]
  int v25; // [rsp+70h] [rbp-68h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-60h] BYREF
  int v27; // [rsp+88h] [rbp-50h]
  _QWORD v28[2]; // [rsp+90h] [rbp-48h] BYREF

  v3 = (PKSPIN_LOCK)(SpinLock + 392);
  v5 = a2 == (PKSPIN_LOCK)(SpinLock + 392);
  v6 = *((_DWORD *)SpinLock + 29);
  v7 = -4194305;
  if ( v5 )
    v7 = -2097153;
  LockArray_high = 1280;
  *((_DWORD *)SpinLock + 29) = v7 & v6;
  v9 = (char *)*a2;
  *a2 = 0LL;
  v10 = *v9;
  if ( *v9 )
    LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  if ( (v10 & 8) != 0 )
  {
    *((_DWORD *)SpinLock + 29) |= 0x4000u;
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) == 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v13 = (char *)qword_1C020B1A0;
      v14 = (PKSPIN_LOCK)(SpinLock + 544);
      *((_DWORD *)SpinLock + 29) |= 0x800000u;
      v15 = (unsigned __int64)LockArray_high << 6;
      *((_QWORD *)SpinLock + 68) = 0LL;
      v16 = &v13[v15];
      if ( *(_QWORD *)&v13[v15 + 8] )
      {
        **((_QWORD **)v16 + 2) = v14;
        v16 = (char *)qword_1C020B1A0 + v15;
      }
      else
      {
        *((_QWORD *)v16 + 1) = v14;
      }
      *((_QWORD *)v16 + 2) = v14;
      if ( !*(_DWORD *)v16 )
      {
        MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0LL);
        TcpDeferExecution(MicrosecondCount / 0x3E8, LockArray_high);
      }
    }
    *v9 &= ~8u;
    v10 = *v9;
  }
  if ( (SpinLock[120] & 1) != 0 && (v10 & 1) != 0 )
  {
    v22 = (KSPIN_LOCK *)SpinLock;
    if ( (SpinLock[642] & 2) == 0 )
    {
      result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
LABEL_35:
      if ( (_BYTE)result )
        return TcpDereferenceTcb(SpinLock);
      return result;
    }
LABEL_38:
    result = TcpShutdownLoopbackTcb(v22);
    goto LABEL_35;
  }
  if ( a2[6] )
  {
    if ( (SpinLock[642] & 2) == 0 )
    {
      TcpDeliverInput((PKSPIN_LOCK)SpinLock);
      KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
    }
  }
  else
  {
    v11 = *((_DWORD *)SpinLock + 29);
    if ( (v11 & 0x80u) != 0 && (v11 & 0x100) == 0 && !(a2[3] + a2[4] + a2[10]) )
    {
      v26[0] = 0LL;
      v26[1] = 0LL;
      v27 = 0;
      if ( (v11 & 0x200000) == 0 )
      {
        if ( *((_QWORD *)SpinLock + 50) || (v17 = *((_QWORD *)SpinLock + 62)) != 0 && *(_QWORD *)(v17 + 8) )
        {
          TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
          v11 = *((_DWORD *)SpinLock + 29);
        }
        if ( (v11 & 0x100) == 0 )
        {
          v18 = v11 | 0x100;
          *((_DWORD *)SpinLock + 29) = v18;
          v19 = v18;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
            && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0) )
          {
            v19 = v18;
            if ( (byte_1C020AC92 & 0x10) != 0 )
            {
              v24 = *((_DWORD *)SpinLock + 90);
              v28[1] = 0LL;
              v28[0] = SpinLock;
              McTemplateK0ppppqpqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DELIVERY_FIN,
                (unsigned int)v28,
                (_DWORD)SpinLock,
                (char)v3,
                0,
                0,
                0,
                0,
                0,
                0,
                0,
                v24);
              v19 = *((_DWORD *)SpinLock + 29);
            }
          }
          v25 = 0;
          *((_DWORD *)SpinLock + 29) = v19 | 0x200000;
          *v3 = (KSPIN_LOCK)v26;
          KeReleaseSpinLock((PKSPIN_LOCK)SpinLock, 2u);
          v20 = *((_QWORD *)SpinLock + 11);
          v21 = *((_QWORD *)SpinLock + 12);
          v25 = 2;
          (*(void (__fastcall **)(KSPIN_LOCK, int *))(v20 + 8))(v21, &v25);
          KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock);
          TcpLeaveTcbDelivery((PKSPIN_LOCK)SpinLock);
          if ( (SpinLock[116] & 4) == 0 && (*((_WORD *)SpinLock + 60) & 2) == 0 )
            TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
        }
      }
      result = SpinLock[120];
      if ( (result & 2) != 0 )
        return result;
    }
  }
  result = (unsigned __int8)*v9;
  if ( !(_BYTE)result )
    return result;
  if ( (result & 2) != 0 )
    return TcpAbortTcbDelivery((PKSPIN_LOCK)SpinLock);
  if ( (result & 1) != 0 )
  {
    v22 = (KSPIN_LOCK *)SpinLock;
    if ( (SpinLock[642] & 2) == 0 )
    {
      result = TcpShutdownTcb((PKSPIN_LOCK)SpinLock);
      goto LABEL_35;
    }
    goto LABEL_38;
  }
  if ( (result & 4) != 0 )
    return TcpFlushRequestReceive((PKSPIN_LOCK)SpinLock);
  return result;
}
