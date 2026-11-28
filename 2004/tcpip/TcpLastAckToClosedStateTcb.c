/*
 * XREFs of TcpLastAckToClosedStateTcb @ 0x1C0103BD4
 * Callers:
 *     TcpFinAcknowledged @ 0x1C01147B4 (TcpFinAcknowledged.c)
 * Callees:
 *     TcpGetAndWriteLockPartitionAtDpcLevel @ 0x1C00811AC (TcpGetAndWriteLockPartitionAtDpcLevel.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     McTemplateK0qqqp_EtwWriteTransfer @ 0x1C0101610 (McTemplateK0qqqp_EtwWriteTransfer.c)
 *     TcpInvokeCcb @ 0x1C01038C0 (TcpInvokeCcb.c)
 *     TcpRemoveTcb @ 0x1C0104850 (TcpRemoveTcb.c)
 *     TcpRemoveTcbTuple @ 0x1C0104950 (TcpRemoveTcbTuple.c)
 */

__int64 __fastcall TcpLastAckToClosedStateTcb(__int64 a1)
{
  __int64 v1; // r9
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // r8
  int v6; // r9d
  PKSPIN_LOCK *v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rdx
  __int64 result; // rax
  char v11; // [rsp+28h] [rbp-50h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-38h] BYREF
  GUID v13; // [rsp+58h] [rbp-20h] BYREF

  v1 = *(_QWORD *)(a1 + 24);
  v3 = *(_QWORD *)(a1 + 16);
  memset(&LockHandle, 0, sizeof(LockHandle));
  TcpInvokeCcb(
    *(_WORD *)(v3 + 24),
    10,
    1,
    *(_QWORD *)v1,
    *(_QWORD *)(v1 + 16),
    *(_WORD *)(a1 + 112),
    *(_WORD *)(a1 + 114),
    *(_DWORD *)(v1 + 8));
  if ( dword_1C01FECA4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 690) & 0x200) != 0)
    && (byte_1C0206D41 & 4) != 0 )
  {
    v6 = *(_DWORD *)(a1 + 108);
    v11 = *(_DWORD *)(a1 + 128);
    *(_QWORD *)v13.Data4 = 0LL;
    *(_QWORD *)&v13.Data1 = a1;
    McTemplateK0qqqp_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, v4, &v13, v6, 0, v11, a1);
  }
  LOBYTE(v5) = 1;
  *(_DWORD *)(a1 + 108) = 0;
  TcpRemoveTcb(a1, 0LL, v5);
  v7 = TcpGetAndWriteLockPartitionAtDpcLevel(*(_QWORD *)(a1 + 56), &LockHandle);
  TcpRemoveTcb(a1, v7, 0LL);
  TcpRemoveTcbTuple(a1, v7);
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  LODWORD(v8) = HIDWORD(KeGetPcr()[1].LockArray);
  v9 = 3 * v8;
  result = *(_QWORD *)(a1 + 16);
  --*(_DWORD *)((v9 << 6) + *(_QWORD *)(result + 128) + 68);
  return result;
}
