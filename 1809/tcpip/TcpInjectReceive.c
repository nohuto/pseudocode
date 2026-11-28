/*
 * XREFs of TcpInjectReceive @ 0x1C013F940
 * Callers:
 *     InetInspectInjectReceive @ 0x1C0130A80 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpDeliverReceive @ 0x1C002C320 (TcpDeliverReceive.c)
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpAcceptFin @ 0x1C003428C (TcpAcceptFin.c)
 *     TcpDereferenceTcb @ 0x1C005E768 (TcpDereferenceTcb.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0096520 (TcpTotalInOrderTcbInput.c)
 *     TcpNetBufferListChainDelay @ 0x1C00982A8 (TcpNetBufferListChainDelay.c)
 *     TcpDeliverFinToClient @ 0x1C009964C (TcpDeliverFinToClient.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C00BF1D0 (TcpFlushNetBufferLists.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00D8144 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     WPP_SF_qD @ 0x1C01360C8 (WPP_SF_qD.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v9; // al
  unsigned int LockArray_high; // r13d
  unsigned __int64 v11; // r8
  PKSPIN_LOCK v12; // rsi
  unsigned __int64 v13; // rax
  __int64 v14; // r15
  int v15; // edx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int16 v18; // r9
  int v19; // r8d
  __int64 v20; // rcx
  unsigned int v21; // ebp
  __int64 v22; // [rsp+20h] [rbp-D8h]
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v24; // [rsp+78h] [rbp-80h]
  GUID v27; // [rsp+90h] [rbp-68h] BYREF
  GUID v28; // [rsp+A0h] [rbp-58h] BYREF

  v9 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v9;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v24 = v11;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F35 & 8) != 0 )
    {
      *(_QWORD *)v27.Data4 = 0LL;
      *(_QWORD *)&v27.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_RCV_FAILURE,
        &v27,
        SpinLock,
        0LL,
        0LL,
        0LL,
        0,
        0LL,
        0,
        0,
        0,
        0);
    }
    if ( a5 )
      TcpNetBufferListChainDelay((__int64)a3, (__int64)a4, LockArray_high);
    goto LABEL_9;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 682) & 4) != 0 )
    v12 = SpinLock + 55;
  else
    v12 = (PKSPIN_LOCK)SpinLock[68];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
    && byte_1C0206F32 < 0 )
  {
    *(_QWORD *)v28.Data4 = 0LL;
    *(_QWORD *)&v28.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq(
      (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_INJECTING_DATA,
      &v28,
      SpinLock,
      v12,
      0LL,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v11) = v24;
  }
  v12[10] -= a6 + a5;
  if ( a6 < 0 )
    v12[9] += a6;
  v13 = v12[11];
  v14 = a6 - v13;
  if ( v13 && a6 > 0 )
  {
    if ( v13 >= a6 )
      v12[11] = v13 - a6;
    else
      v12[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, v12, a3, a4, a5, LockArray_high, v11);
LABEL_41:
    TcpDereferenceTcb((__int64)SpinLock);
    goto LABEL_42;
  }
  if ( v14 > 0 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      LODWORD(v22) = a6 - v13;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0xAu,
        (__int64)&WPP_2dc3a54a5f9e3766814da5938fa5f84e_Traceguids,
        SpinLock,
        v22);
    }
    TcpAdvanceTcbRcvWnd((__int64)SpinLock, v14);
    *((_DWORD *)SpinLock + 29) |= 0x800u;
  }
  if ( (SpinLock[15] & 8) != 0 && (*((_DWORD *)SpinLock + 29) & 0x40) == 0 && !TcpTotalInOrderTcbInput(SpinLock) )
  {
    if ( (v17 & 0x80u) == 0LL )
    {
      TcpAcceptFin(v16, v15, v17);
      v18 = *((_WORD *)SpinLock + 60);
      LODWORD(v17) = *((_DWORD *)SpinLock + 29);
    }
    if ( (v17 & 0x100) == 0 && (v18 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
      TcpDeliverFinToClient(SpinLock);
      goto LABEL_41;
    }
  }
LABEL_42:
  v19 = *((_DWORD *)SpinLock + 29);
  if ( (v19 & 4) != 0 && a6 + a5 && v14 > 0 )
  {
    v21 = v24;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v20, LockArray_high, v24, *((unsigned __int16 *)v12 + 48));
      *((_WORD *)v12 + 48) = 0;
      v19 = *((_DWORD *)SpinLock + 29);
    }
  }
  else
  {
    v21 = v24;
  }
  if ( (v19 & 0x800000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, v21);
    goto LABEL_10;
  }
LABEL_9:
  KeReleaseSpinLockFromDpcLevel(SpinLock);
  TcpFlushNetBufferLists(LockArray_high);
LABEL_10:
  KeLowerIrql(NewIrql);
}
