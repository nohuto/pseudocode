/*
 * XREFs of ExpressRootPortPmeEventWorker @ 0x1C001F104
 * Callers:
 *     RootPmeEventDispatcher @ 0x1C000C320 (RootPmeEventDispatcher.c)
 * Callees:
 *     ExpressRootPortEnablePmeInterrupt @ 0x1C0001CA4 (ExpressRootPortEnablePmeInterrupt.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     ExpressRootPortAckPmeRequestorsAtDeviceSource @ 0x1C001E4FC (ExpressRootPortAckPmeRequestorsAtDeviceSource.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x1C001E9B0 (ExpressRootPortBuildPmeRequestors.c)
 */

void __fastcall ExpressRootPortPmeEventWorker(__int64 a1, __int64 a2, __int64 a3)
{
  KIRQL v4; // si
  unsigned int v5[4]; // [rsp+20h] [rbp-428h] BYREF
  _QWORD v6[128]; // [rsp+30h] [rbp-418h] BYREF

  ExpressRootPortBuildPmeRequestors(a1, v6, a3, v5);
  ExpressRootPortAckPmeRequestorsAtDeviceSource(a1, (__int64)v6, v5[0]);
  _InterlockedAnd((volatile signed __int32 *)(a1 + 1408), 0xFFFFFFFE);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1400));
  if ( (*(_DWORD *)(a1 + 1392) & 1) != 0 )
    ExpressRootPortEnablePmeInterrupt(a1);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1400), v4);
}
