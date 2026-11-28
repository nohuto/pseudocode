/*
 * XREFs of TcpInjectFin @ 0x1C0140F6C
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0132D70 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpAllowFin @ 0x1C003A624 (TcpAllowFin.c)
 *     TcpDelayOrScheduleAck @ 0x1C003BBC8 (TcpDelayOrScheduleAck.c)
 *     TcpTcbHeaderSend @ 0x1C00417A0 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0048DF8 (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00490DC (TcpTcbReassemblyDsackPending.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0062A34 (TcpTotalInOrderTcbInput.c)
 *     TcpFlushDelay @ 0x1C0085414 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C00854A0 (TcpFlushNetBufferLists.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00C5FFC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C01369D8 (McTemplateK0pqqzq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C0138904 (McTemplateK0ppppqpqqqq.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r14d
  KIRQL v4; // bp
  unsigned __int64 MicrosecondCount; // rax
  __int16 v6; // r12
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  KSPIN_LOCK *v10; // rcx
  int v11; // [rsp+20h] [rbp-B8h]
  __int64 v12; // [rsp+38h] [rbp-A0h]
  GUID v13; // [rsp+70h] [rbp-68h] BYREF
  GUID v14; // [rsp+80h] [rbp-58h] BYREF
  GUID v15; // [rsp+90h] [rbp-48h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_WORD *)SpinLock + 60);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && (byte_1C020ACB5 & 8) != 0 )
    {
      *(_QWORD *)v13.Data4 = 0LL;
      *(_QWORD *)&v13.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v13,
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
    KeReleaseSpinLock(SpinLock, v4);
  }
  else
  {
    *((_DWORD *)SpinLock + 29) &= ~0x40u;
    *((_WORD *)SpinLock + 60) = v6 | 8;
    TcpAllowFin(SpinLock);
    if ( (v6 & 8) == 0 )
    {
      if ( (SpinLock[15] & 0x10) != 0 )
      {
        TcpTcbReassemblyEmptyList((__int64)SpinLock);
        if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
          && (byte_1C020ACB2 & 0x40) != 0 )
        {
          v11 = *((_DWORD *)SpinLock + 31);
          *(_QWORD *)v14.Data4 = 0LL;
          *(_QWORD *)&v14.Data1 = SpinLock;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            &v14,
            (__int64)SpinLock,
            v11,
            0,
            L"FIN injected",
            0);
        }
      }
      if ( (*((_DWORD *)SpinLock + 29) & 4) != 0 && !TcpTotalInOrderTcbInput(SpinLock) )
      {
        if ( TcpTcbReassemblyDsackPending(v8) )
        {
          LOBYTE(v9) = 16;
          TcpTcbHeaderSend(v10, v9, v4);
          return;
        }
        TcpDelayOrScheduleAck((__int64)v10, LockArray_high, v7, 1);
      }
    }
    if ( (*((_DWORD *)SpinLock + 29) & 0x800000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, v7);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 321) & 0x200) != 0)
      && byte_1C020ACB2 < 0 )
    {
      LODWORD(v12) = 0;
      *(_QWORD *)v15.Data4 = 0LL;
      *(_QWORD *)&v15.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v15,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v12,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
