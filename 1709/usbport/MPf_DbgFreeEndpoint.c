/*
 * XREFs of MPf_DbgFreeEndpoint @ 0x1C0026AB4
 * Callers:
 *     USBPORT_CloseEndpoint @ 0x1C0005184 (USBPORT_CloseEndpoint.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_DbgFreeEndpoint(__int64 a1, __int64 a2)
{
  KIRQL v4; // bl

  if ( *(_BYTE *)(a2 + 92) )
  {
    *(_BYTE *)(a2 + 92) = 0;
    if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 888LL) )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
      {
        v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)(a1 + 1096) + 888LL))(*(_QWORD *)(a1 + 1088), a2 + 712);
        KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 4696), v4);
      }
    }
  }
}
