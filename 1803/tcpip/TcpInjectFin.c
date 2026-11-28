/*
 * XREFs of TcpInjectFin @ 0x1C00FAFCC
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C00E9BF0 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpAllowFin @ 0x1C00010C4 (TcpAllowFin.c)
 *     TcpFlushDelay @ 0x1C001A840 (TcpFlushDelay.c)
 *     TcpTcbHeaderSend @ 0x1C0028950 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C006A4CC (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C0091538 (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C00EEF00 (McTemplateK0pqqzq.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C00F0E54 (TcpTcbReassemblyDsackPending.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C00F1278 (McTemplateK0ppppqpqqqq.c)
 *     TcpTotalInOrderTcbInput @ 0x1C00F8E34 (TcpTotalInOrderTcbInput.c)
 *     TcpDelayOrScheduleAck @ 0x1C00FA8D0 (TcpDelayOrScheduleAck.c)
 *     TcpFlushNetBufferLists @ 0x1C010FBAC (TcpFlushNetBufferLists.c)
 */

void __fastcall TcpInjectFin(PKSPIN_LOCK SpinLock)
{
  KIRQL v2; // al
  unsigned int LockArray_high; // r12d
  KIRQL v4; // r14
  unsigned __int64 MicrosecondCount; // rax
  __int16 v6; // r13
  unsigned __int64 v7; // r15
  __int64 v8; // rcx
  __int64 v9; // rdx
  KSPIN_LOCK *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // [rsp+40h] [rbp-41h]
  GUID v14; // [rsp+78h] [rbp-9h] BYREF
  GUID v15; // [rsp+88h] [rbp+7h] BYREF
  GUID v16; // [rsp+98h] [rbp+17h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_WORD *)SpinLock + 60);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (dword_1C01E9F14 & 0x800) != 0 )
    {
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v14,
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
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
        {
          *(_QWORD *)v15.Data4 = 0LL;
          *(_QWORD *)&v15.Data1 = SpinLock;
          McTemplateK0pqqzq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            &v15,
            (__int64)SpinLock,
            *((_DWORD *)SpinLock + 31),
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
    if ( (*((_DWORD *)SpinLock + 29) & 0x2000000) != 0 )
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushDelay(LockArray_high, (unsigned int)v7, v11, v12);
    }
    else
    {
      KeReleaseSpinLockFromDpcLevel(SpinLock);
      TcpFlushNetBufferLists(LockArray_high);
    }
    KeLowerIrql(v4);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 309) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
    {
      LODWORD(v13) = 0;
      *(_QWORD *)v16.Data4 = 0LL;
      *(_QWORD *)&v16.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v16,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        v13,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
