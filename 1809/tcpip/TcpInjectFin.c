/*
 * XREFs of TcpInjectFin @ 0x1C013F66C
 * Callers:
 *     InetInspectInjectRemoteDisconnect @ 0x1C0130AD0 (InetInspectInjectRemoteDisconnect.c)
 * Callees:
 *     TcpDelayOrScheduleAck @ 0x1C00315FC (TcpDelayOrScheduleAck.c)
 *     TcpAllowFin @ 0x1C00340C4 (TcpAllowFin.c)
 *     TcpTcbHeaderSend @ 0x1C00380E0 (TcpTcbHeaderSend.c)
 *     TcpQueryMicrosecondCount @ 0x1C0091E04 (TcpQueryMicrosecondCount.c)
 *     TcpTcbReassemblyDsackPending @ 0x1C009443C (TcpTcbReassemblyDsackPending.c)
 *     TcpTotalInOrderTcbInput @ 0x1C0096520 (TcpTotalInOrderTcbInput.c)
 *     TcpFlushDelay @ 0x1C00BF144 (TcpFlushDelay.c)
 *     TcpFlushNetBufferLists @ 0x1C00BF1D0 (TcpFlushNetBufferLists.c)
 *     TcpTcbReassemblyEmptyList @ 0x1C00DEDDC (TcpTcbReassemblyEmptyList.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     McTemplateK0pqqzq @ 0x1C01346BC (McTemplateK0pqqzq.c)
 *     McTemplateK0ppppqpqqqq @ 0x1C01363CC (McTemplateK0ppppqpqqqq.c)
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
  char v11[8]; // [rsp+40h] [rbp-41h]
  GUID v12; // [rsp+78h] [rbp-9h] BYREF
  GUID v13; // [rsp+88h] [rbp+7h] BYREF
  GUID v14; // [rsp+98h] [rbp+17h] BYREF

  v2 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v4 = v2;
  MicrosecondCount = TcpQueryMicrosecondCount(LockArray_high, 0);
  v6 = *((_WORD *)SpinLock + 60);
  v7 = MicrosecondCount / 0x3E8;
  if ( (v6 & 2) != 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F35 & 8) != 0 )
    {
      *(_QWORD *)v12.Data4 = 0LL;
      *(_QWORD *)&v12.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_FAILURE,
        &v12,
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
          && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
          && (byte_1C0206F32 & 0x40) != 0 )
        {
          *(_QWORD *)v13.Data4 = 0LL;
          *(_QWORD *)&v13.Data1 = SpinLock;
          McTemplateK0pqqzq(
            (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
            &TCP_FLUSH_REASSEMBLY,
            &v13,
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
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && byte_1C0206F32 < 0 )
    {
      *(_DWORD *)v11 = 0;
      *(_QWORD *)v14.Data4 = 0LL;
      *(_QWORD *)&v14.Data1 = SpinLock;
      McTemplateK0ppppqpqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_TCB_INJECT_FIN_COMPLETE,
        &v14,
        SpinLock,
        0LL,
        0LL,
        LockArray_high,
        *(_QWORD *)v11,
        0LL,
        0,
        0,
        0,
        0);
    }
  }
}
