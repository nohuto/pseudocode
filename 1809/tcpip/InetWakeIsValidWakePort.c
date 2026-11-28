/*
 * XREFs of InetWakeIsValidWakePort @ 0x1C01BCA74
 * Callers:
 *     TcpNlClientIndicateWakeEvent @ 0x1C014AB20 (TcpNlClientIndicateWakeEvent.c)
 *     UdpNlClientIndicateWakeEvent @ 0x1C014F410 (UdpNlClientIndicateWakeEvent.c)
 * Callees:
 *     <none>
 */

bool __fastcall InetWakeIsValidWakePort(__int16 a1, KSPIN_LOCK *a2)
{
  KIRQL v4; // al
  KSPIN_LOCK v5; // r9
  KSPIN_LOCK v6; // r8
  bool v7; // bl

  v4 = KeAcquireSpinLockRaiseToDpc(a2);
  v5 = 0LL;
  v6 = a2[2];
  if ( (KSPIN_LOCK *)v6 != a2 + 2 )
  {
    while ( a1 != *(_WORD *)(v6 + 28) )
    {
      v6 = *(_QWORD *)v6;
      if ( (KSPIN_LOCK *)v6 == a2 + 2 )
        goto LABEL_6;
    }
    v5 = v6;
  }
LABEL_6:
  v7 = v5 != 0;
  KeReleaseSpinLock(a2, v4);
  return v7;
}
