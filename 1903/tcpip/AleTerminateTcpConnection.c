/*
 * XREFs of AleTerminateTcpConnection @ 0x1C015E744
 * Callers:
 *     AleAbortConnectionWorkQueueRoutine @ 0x1C015CC40 (AleAbortConnectionWorkQueueRoutine.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C0040858 (INETADDR_SETSOCKADDR.c)
 *     memset @ 0x1C00D4AC0 (memset.c)
 */

__int64 __fastcall AleTerminateTcpConnection(__int16 a1, __int64 a2, __int16 a3, __int128 *a4, int a5, __int16 a6)
{
  _BYTE v11[64]; // [rsp+40h] [rbp-48h] BYREF

  memset(v11, 0, 0x38uLL);
  INETADDR_SETSOCKADDR(a1, (__int64)v11, **(__int128 ***)(a2 + 16), *(_DWORD *)(*(_QWORD *)(a2 + 16) + 8LL), a3);
  INETADDR_SETSOCKADDR(a1, (__int64)&v11[28], a4, a5, a6);
  return NsiSetAllParameters(1LL, 2LL, &NPI_MS_TCP_MODULEID);
}
