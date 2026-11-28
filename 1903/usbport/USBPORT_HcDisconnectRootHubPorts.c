/*
 * XREFs of USBPORT_HcDisconnectRootHubPorts @ 0x1C003AA0C
 * Callers:
 *     USBPORT_HcReset @ 0x1C0033B08 (USBPORT_HcReset.c)
 * Callees:
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x1C0003C10 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 *     USBPORT_Ev_Rh_IntrEp_Invalidate @ 0x1C000C5BC (USBPORT_Ev_Rh_IntrEp_Invalidate.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

void __fastcall USBPORT_HcDisconnectRootHubPorts(__int64 a1)
{
  ULONG_PTR v1; // rdi
  __int64 v3; // r13
  unsigned int v4; // r12d
  KIRQL v5; // al
  unsigned __int16 v6; // bx
  KIRQL v7; // r15
  unsigned __int16 v8; // si
  _QWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v9[0] = 0LL;
  v9[1] = 0LL;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  v3 = *(_QWORD *)(v1 + 1096);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(v3 + 304))(*(_QWORD *)(v1 + 1088), v9);
  v4 = v9[0];
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
  v6 = 0;
  v7 = v5;
  if ( *(_BYTE *)(v1 + 6004) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v5);
  }
  else
  {
    *(_BYTE *)(v1 + 6004) = 1;
    if ( v4 )
    {
      do
      {
        v8 = v6 + 1;
        (*(void (__fastcall **)(_QWORD, _QWORD))(v3 + 368))(*(_QWORD *)(v1 + 1088), (unsigned __int16)(v6 + 1));
        if ( v6 < 0x10u )
          *(_DWORD *)(v1 + 4LL * v6 + 6008) = 65792;
        ++v6;
      }
      while ( v8 < v4 );
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v7);
    USBPORT_CancelAllAsyncTimerCallbacks(a1);
    USBPORT_Ev_Rh_IntrEp_Invalidate(a1);
  }
}
