/*
 * XREFs of TcpTcbProcessNotificationChannelSetup @ 0x1C013C738
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0139AA0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C005E1F0 (_InetDereferenceAf.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C013D234 (TcpTcbProcessNotificationChannelTeardown.c)
 */

void __fastcall TcpTcbProcessNotificationChannelSetup(PKSPIN_LOCK SpinLock, _QWORD *P)
{
  char v4; // r15
  KIRQL v5; // al
  struct _KEVENT *v6; // r14
  int v7; // esi
  KSPIN_LOCK v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // rcx
  KIRQL v12; // al
  bool v13; // zf
  __int64 v14; // rbx
  _QWORD v15[6]; // [rsp+28h] [rbp-29h] BYREF
  _QWORD v16[8]; // [rsp+58h] [rbp+7h] BYREF

  memset(v16, 0, sizeof(v16));
  v4 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v6 = (struct _KEVENT *)P[5];
  P[5] = 0LL;
  KeReleaseSpinLock(SpinLock, v5);
  if ( SpinLock[4] )
  {
    v7 = -1073741269;
  }
  else
  {
    LODWORD(v16[3]) = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[89]);
    v16[4] = &TcpNcmCallbacks;
    v16[2] = P + 2;
    v8 = SpinLock[3];
    v16[1] = SpinLock;
    v16[6] = P;
    v9 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v8 + 8LL) + 24LL);
    v10 = v9 + 88;
    v11 = -v9;
    if ( (v10 & -(__int64)(v11 != 0)) != 0 )
    {
      LOWORD(v16[7]) = *(_WORD *)((v10 & -(__int64)(v11 != 0)) + 2);
      HIDWORD(v16[7]) = *(_DWORD *)((v10 & -(__int64)(v11 != 0)) + 0xC);
    }
    BYTE2(v16[7]) = 1;
    v7 = NetioNcmTlObjectRequest(v16, 0LL);
    if ( v7 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)SpinLock + 26);
      v12 = KeAcquireSpinLockRaiseToDpc(SpinLock);
      v13 = (SpinLock[15] & 2) == 0;
      SpinLock[4] = v16[0];
      if ( !v13 )
      {
        v4 = 1;
        *((_BYTE *)P + 32) |= 1u;
      }
      KeReleaseSpinLock(SpinLock, v12);
      if ( v4 )
        TcpTcbProcessNotificationChannelTeardown(SpinLock, P);
    }
  }
  if ( v6 )
    KeSetEvent(v6, 0, 0);
  if ( v7 < 0 )
  {
    if ( (P[4] & 4) != 0 )
    {
      v14 = P[12];
      memset(v15, 0, 0x28uLL);
      v15[0] = *(_QWORD *)(v14 + 40);
      v15[3] = P[13];
      (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v14 + 48) + 216LL))(v15);
      InetDereferenceAf(P[12]);
    }
    ExFreePoolWithTag(P, 0);
  }
}
