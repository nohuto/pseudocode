/*
 * XREFs of USBPORT_HardResetRootPdo @ 0x1C003A88C
 * Callers:
 *     USBPORT_Dispatch @ 0x1C0015560 (USBPORT_Dispatch.c)
 * Callees:
 *     USBPORT_GetRootHubPortStatus @ 0x1C000CBA0 (USBPORT_GetRootHubPortStatus.c)
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_HardResetRootPdo(__int64 a1)
{
  ULONG_PTR v1; // rsi
  unsigned int v3; // r14d
  unsigned __int16 v5; // bx
  unsigned __int16 v6; // bp
  int RootHubPortStatus; // eax
  __int64 v8; // r8
  __int64 v9; // rdx
  KIRQL v10; // bl
  unsigned int v11; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v12[2]; // [rsp+28h] [rbp-40h] BYREF

  v1 = *(_QWORD *)(a1 + 64);
  v12[0] = 0LL;
  v12[1] = 0LL;
  v11 = 0;
  USBPORT_AssertSig(v1, *(_DWORD *)v1, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v1 + 1096) + 304LL))(*(_QWORD *)(v1 + 1088), v12);
  v3 = v12[0];
  if ( (*(_DWORD *)(v1 + 1676) & 0x40) != 0 )
    return 3221225486LL;
  v5 = 0;
  if ( LODWORD(v12[0]) )
  {
    do
    {
      v6 = v5 + 1;
      RootHubPortStatus = USBPORT_GetRootHubPortStatus(v1, v5 + 1, (int *)&v11);
      v8 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v8 + 40) )
      {
        v9 = *(_QWORD *)(v8 + 40)
           + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v8 + 24)) & *(_DWORD *)(v8 + 32));
        *(_DWORD *)v9 = 1397912178;
        *(_QWORD *)(v9 + 8) = a1;
        *(_QWORD *)(v9 + 16) = v5;
        *(_QWORD *)(v9 + 24) = v11;
      }
      if ( !RootHubPortStatus && (v11 & 0x100) != 0 && (v11 & 1) != 0 && (v11 & 2) != 0 )
      {
        v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 4704));
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v1 + 1096) + 368LL))(*(_QWORD *)(v1 + 1088), v6);
        KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 4704), v10);
      }
      v5 = v6;
    }
    while ( v6 < v3 );
  }
  return 0LL;
}
