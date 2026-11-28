/*
 * XREFs of UdpCreateAndActivateEndpointCreateRequestComplete @ 0x1C014DC10
 * Callers:
 *     UdpCreateAndActivateEndpoint @ 0x1C014DB08 (UdpCreateAndActivateEndpoint.c)
 * Callees:
 *     UdpCloseEndpoint @ 0x1C003E3D0 (UdpCloseEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00E5800 (_guard_dispatch_icall_nop.c)
 *     UdpActivateEndpoint @ 0x1C014D858 (UdpActivateEndpoint.c)
 */

__int64 __fastcall UdpCreateAndActivateEndpointCreateRequestComplete(__int64 a1, __int64 a2, __int64 a3)
{
  if ( (int)a2 < 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), a2, 0LL, 0LL);
  }
  else if ( (int)UdpActivateEndpoint(
                   a3,
                   *(_QWORD *)(a1 + 16),
                   *(_QWORD *)(a1 + 24),
                   (__int128 *)(a1 + 48),
                   *(_QWORD *)(a1 + 32),
                   *(_QWORD *)(a1 + 40)) < 0 )
  {
    UdpCloseEndpoint(a3, 0LL);
  }
  return FsbFree(a1);
}
