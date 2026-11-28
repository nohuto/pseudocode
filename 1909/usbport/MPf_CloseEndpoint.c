/*
 * XREFs of MPf_CloseEndpoint @ 0x1C0015428
 * Callers:
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00114A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_CLOSED @ 0x1C00347A8 (USBPORT_SetEp_CLOSED.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_CloseEndpoint(__int64 a1, __int64 a2)
{
  KIRQL v3; // bp
  __int64 v4; // rcx
  int v6; // esi
  KIRQL v7; // al

  v3 = 0;
  v4 = *(_QWORD *)(a1 + 1096);
  v6 = *(_DWORD *)(v4 + 60) & 0x10000;
  if ( *(_DWORD *)(v4 + 32) >= 0x12Cu
    && *(_QWORD *)(v4 + 120)
    && *(_BYTE *)(a2 + 92)
    && (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
  {
    if ( !v6 )
    {
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      v4 = *(_QWORD *)(a1 + 1096);
      v3 = v7;
    }
    (*(void (__fastcall **)(_QWORD, __int64))(v4 + 120))(*(_QWORD *)(a1 + 1088), a2 + 712);
    if ( !v6 )
      KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v3);
  }
}
