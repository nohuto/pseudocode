/*
 * XREFs of MPf_SetEndpointState @ 0x1C0014500
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00072F8 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C000901C (USBPORT_SetEp_REMOVE.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C00118A0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C0014494 (USBPORT_SetEp_ACTIVE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

void __fastcall MPf_SetEndpointState(__int64 a1, __int64 a2, unsigned int a3)
{
  KSPIN_LOCK *v6; // rdi
  KIRQL v7; // bl

  if ( *(_QWORD *)(*(_QWORD *)(a1 + 1096) + 208LL) )
  {
    if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
    {
      v6 = (KSPIN_LOCK *)(a1 + 4696);
      v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 4696));
      (*(void (__fastcall **)(_QWORD, __int64, _QWORD))(*(_QWORD *)(a1 + 1096) + 208LL))(
        *(_QWORD *)(a1 + 1088),
        a2 + 712,
        a3);
      KeReleaseSpinLock(v6, v7);
    }
  }
}
