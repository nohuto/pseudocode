/*
 * XREFs of MPf_SetEndpointState @ 0x1C001A6F4
 * Callers:
 *     USBPORT_SetEp_PAUSE @ 0x1C00081F4 (USBPORT_SetEp_PAUSE.c)
 *     USBPORT_iSetGlobalEndpointStateTx @ 0x1C0016AF0 (USBPORT_iSetGlobalEndpointStateTx.c)
 *     USBPORT_SetEp_ACTIVE @ 0x1C001A688 (USBPORT_SetEp_ACTIVE.c)
 *     USBPORT_SetEp_REMOVE @ 0x1C001DA68 (USBPORT_SetEp_REMOVE.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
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
