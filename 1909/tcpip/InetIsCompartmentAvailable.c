/*
 * XREFs of InetIsCompartmentAvailable @ 0x1C01BEF78
 * Callers:
 *     TcpNlClientDeleteCompartment @ 0x1C014D720 (TcpNlClientDeleteCompartment.c)
 *     UdpNlClientDeleteCompartment @ 0x1C01509A0 (UdpNlClientDeleteCompartment.c)
 * Callees:
 *     RtlReleaseScalableReadLock @ 0x1C0094BDC (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C0094D44 (RtlAcquireScalableReadLock.c)
 *     InetGetCompartmentUnderLock @ 0x1C00D0840 (InetGetCompartmentUnderLock.c)
 */

bool __fastcall InetIsCompartmentAvailable(KSPIN_LOCK *a1, int a2)
{
  volatile signed __int32 *CompartmentUnderLock; // rbx
  KIRQL v6; // [rsp+30h] [rbp+8h] BYREF
  unsigned int v7; // [rsp+40h] [rbp+18h] BYREF

  RtlAcquireScalableReadLock(a1, (int *)&v7, &v6);
  CompartmentUnderLock = InetGetCompartmentUnderLock((__int64)a1, a2, 0);
  RtlReleaseScalableReadLock((__int64)a1, v7, v6);
  return CompartmentUnderLock != 0LL;
}
