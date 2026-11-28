/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C00F54D0
 * Callers:
 *     TcpActivateDelegatedTcb @ 0x1C00F28D4 (TcpActivateDelegatedTcb.c)
 *     TcpFinAcknowledged @ 0x1C010EE70 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C006B800 (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C0094880 (__security_check_cookie.c)
 *     McTemplateK0qqqp @ 0x1C00F211C (McTemplateK0qqqp.c)
 *     TcpInvokeCcb @ 0x1C00F5200 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C00F627C (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C00F63B8 (TcpRemoveTcbTuple.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  int v4; // r9d
  PKSPIN_LOCK *v5; // rbx
  __int64 result; // rax
  unsigned __int64 v7; // rdx
  int v8; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  GUID v10; // [rsp+58h] [rbp-20h] BYREF

  TcpInvokeCcb(
    *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
    10,
    1,
    **(_QWORD **)(a1 + 24),
    *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL));
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 618) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x400) != 0 )
  {
    v4 = *(_DWORD *)(a1 + 108);
    *(_QWORD *)v10.Data4 = 0LL;
    v8 = *(_DWORD *)(a1 + 128);
    *(_QWORD *)&v10.Data1 = a1;
    McTemplateK0qqqp(&MICROSOFT_TCPIP_PROVIDER_Context, v2, &v10, v4, 0, v8, a1);
  }
  LOBYTE(v3) = 1;
  *(_DWORD *)(a1 + 108) = 0;
  TcpRemoveTcb(a1, 0LL, v3);
  v5 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, v5, 0LL);
  TcpRemoveTcbTuple(a1, v5);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  result = *(_QWORD *)(a1 + 16);
  v7 = (unsigned __int64)HIDWORD(KeGetPcr()[1].LockArray) << 7;
  --*(_DWORD *)(v7 + *(_QWORD *)(result + 128) + 52);
  return result;
}
