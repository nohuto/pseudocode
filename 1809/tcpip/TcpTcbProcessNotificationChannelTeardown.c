/*
 * XREFs of TcpTcbProcessNotificationChannelTeardown @ 0x1C013D234
 * Callers:
 *     TcpNotificationChannelTcbWorkQueueRoutine @ 0x1C0139AA0 (TcpNotificationChannelTcbWorkQueueRoutine.c)
 *     TcpTcbProcessNotificationChannelSetup @ 0x1C013C738 (TcpTcbProcessNotificationChannelSetup.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     EvaluateCurrentState @ 0x1C00E2EF8 (EvaluateCurrentState.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     McTemplateK0ppqqqqq @ 0x1C0136564 (McTemplateK0ppqqqqq.c)
 */

void __fastcall TcpTcbProcessNotificationChannelTeardown(PKSPIN_LOCK SpinLock, _BYTE *P)
{
  KIRQL v4; // al
  char v5; // di
  KIRQL v6; // bl
  unsigned int ProcessId; // eax
  KSPIN_LOCK v8; // rcx
  struct _KEVENT *v9; // rbp
  KIRQL v10; // al
  _QWORD v11[8]; // [rsp+50h] [rbp-78h] BYREF
  GUID v12; // [rsp+90h] [rbp-38h] BYREF

  memset(v11, 0, sizeof(v11));
  v4 = KeAcquireSpinLockRaiseToDpc(SpinLock);
  v5 = P[32];
  v6 = v4;
  P[32] = v5 | 2;
  ProcessId = (unsigned int)PsGetProcessId((PEPROCESS)SpinLock[89]);
  v8 = SpinLock[4];
  v9 = (struct _KEVENT *)*((_QWORD *)P + 5);
  *((_QWORD *)P + 5) = 0LL;
  v11[0] = v8;
  LODWORD(v11[3]) = ProcessId;
  KeReleaseSpinLock(SpinLock, v6);
  if ( (v5 & 2) == 0 )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 345) & 0x200) != 0)
      && (byte_1C0206F37 & 4) != 0 )
    {
      *(_QWORD *)&v12.Data1 = SpinLock;
      *(_QWORD *)v12.Data4 = 0LL;
      McTemplateK0ppqqqqq(
        (struct _MCGEN_TRACE_CONTEXT *)&MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_DETACH_NOTIFICATION_CHANNEL,
        &v12,
        (__int64)SpinLock,
        SpinLock[4],
        *((_DWORD *)SpinLock + 27),
        0,
        v9 != 0LL,
        0,
        0);
    }
    NetioNcmTlObjectRequest(v11, 1LL);
  }
  if ( v9 )
  {
    v10 = KeAcquireSpinLockRaiseToDpc(SpinLock);
    SpinLock[4] = 0LL;
    KeReleaseSpinLock(SpinLock, v10);
    NetioNcmTlObjectRequest(v11, 4LL);
    if ( !EvaluateCurrentState((unsigned int **)&g_Feature_1024087352_63511633_FeatureDescriptorDetails) )
      ExFreePoolWithTag(P, 0);
    KeSetEvent(v9, 0, 0);
  }
}
