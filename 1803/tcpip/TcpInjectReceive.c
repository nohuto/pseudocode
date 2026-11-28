/*
 * XREFs of TcpInjectReceive @ 0x1C00FB28C
 * Callers:
 *     InetInspectInjectReceive @ 0x1C00E9BA0 (InetInspectInjectReceive.c)
 * Callees:
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpDeliverReceive @ 0x1C0021060 (TcpDeliverReceive.c)
 *     TcpAcceptFin @ 0x1C0069FB8 (TcpAcceptFin.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpDereferenceTcb @ 0x1C006B454 (TcpDereferenceTcb.c)
 *     TcpNetBufferListChainDelay @ 0x1C006F6B4 (TcpNetBufferListChainDelay.c)
 *     TcpDeliverFinToClient @ 0x1C00780F4 (TcpDeliverFinToClient.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0093618 (TcpAdvanceTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00F8E34 (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     WPP_SF_qd @ 0x1C010E47C (WPP_SF_qd.c)
 *     TcpFlushNetBufferLists @ 0x1C010FBAC (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectReceive(PKSPIN_LOCK SpinLock, char a2, _QWORD *a3, _QWORD *a4, __int64 a5, __int64 a6)
{
  KIRQL v8; // al
  unsigned int LockArray_high; // r12d
  KIRQL v10; // r15
  unsigned __int64 v11; // r8
  KIRQL v12; // cl
  PKSPIN_LOCK v13; // rsi
  unsigned __int64 v14; // rax
  __int64 v15; // r15
  _DWORD *v16; // rcx
  int v17; // r8d
  __int16 v18; // r9
  __int64 v19; // rdx
  int v20; // r8d
  __int64 v21; // rcx
  unsigned int v22; // ebp
  __int64 v23; // r8
  __int64 v24; // r9
  KIRQL NewIrql; // [rsp+70h] [rbp-88h]
  unsigned int v26; // [rsp+78h] [rbp-80h]
  GUID v29; // [rsp+90h] [rbp-68h] BYREF
  GUID v30; // [rsp+A0h] [rbp-58h] BYREF

  v8 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  NewIrql = v8;
  v10 = v8;
  v11 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8;
  v26 = v11;
  if ( (SpinLock[15] & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x800) != 0 )
    {
      *(_QWORD *)v29.Data4 = 0LL;
      *(_QWORD *)&v29.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_RCV_FAILURE,
        &v29,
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
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
    v12 = v10;
    goto LABEL_51;
  }
  if ( !a2 || (*((_BYTE *)SpinLock + 610) & 0x10) != 0 )
    v13 = SpinLock + 47;
  else
    v13 = (PKSPIN_LOCK)SpinLock[60];
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    *(_QWORD *)v30.Data4 = 0LL;
    *(_QWORD *)&v30.Data1 = SpinLock;
    McTemplateK0ppppqpqqqq(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_DELIVERY_INJECTING_DATA,
      &v30,
      SpinLock,
      v13,
      0LL,
      a5,
      0,
      a6,
      0,
      0,
      0,
      0);
    LODWORD(v11) = v26;
  }
  v13[10] -= a6 + a5;
  if ( a6 < 0 )
    v13[9] += a6;
  v14 = v13[11];
  v15 = a6 - v14;
  if ( v14 && a6 > 0 )
  {
    if ( v14 >= a6 )
      v13[11] = v14 - a6;
    else
      v13[11] = 0LL;
  }
  if ( a5 )
  {
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverReceive(SpinLock, v13, a3, a4, a5, LockArray_high, v11);
  }
  else
  {
    if ( v15 > 0 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_eafd66a9bac73e27a5141ad40870c1f5_Traceguids,
          SpinLock,
          v15);
      }
      TcpAdvanceTcbRcvWnd((__int64)SpinLock, v15);
      *((_DWORD *)SpinLock + 29) |= 0x800u;
    }
    if ( (SpinLock[15] & 8) == 0 || (*((_DWORD *)SpinLock + 29) & 0x40) != 0 || TcpTotalInOrderTcbInput(SpinLock) )
      goto LABEL_41;
    if ( (v17 & 0x80u) == 0 )
    {
      v19 = *((_DWORD *)SpinLock + 155) >> 1;
      LOBYTE(v19) = (*((_DWORD *)SpinLock + 155) & 2) != 0;
      TcpAcceptFin(v16, v19, 0LL);
      v18 = *((_WORD *)SpinLock + 60);
      v17 = *((_DWORD *)SpinLock + 29);
    }
    if ( (v17 & 0x100) != 0 || (v18 & 2) != 0 )
      goto LABEL_41;
    _InterlockedAdd((volatile signed __int32 *)SpinLock + 26, 1u);
    TcpDeliverFinToClient(SpinLock);
  }
  TcpDereferenceTcb((__int64)SpinLock);
LABEL_41:
  v20 = *((_DWORD *)SpinLock + 29);
  if ( (v20 & 4) != 0 && a6 + a5 && v15 > 0 )
  {
    v22 = v26;
    if ( !TcpTotalInOrderTcbInput(SpinLock) )
    {
      TcpDelayOrScheduleAck(v21, LockArray_high, v26, *((unsigned __int16 *)v13 + 48));
      *((_WORD *)v13 + 48) = 0;
      v20 = *((_DWORD *)SpinLock + 29);
    }
  }
  else
  {
    v22 = v26;
  }
  if ( (v20 & 0x2000000) != 0 )
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushDelay(LockArray_high, v22, v23, v24);
  }
  else
  {
    KeReleaseSpinLockFromDpcLevel(SpinLock);
    TcpFlushNetBufferLists(LockArray_high);
  }
  v12 = NewIrql;
LABEL_51:
  KeLowerIrql(v12);
}
