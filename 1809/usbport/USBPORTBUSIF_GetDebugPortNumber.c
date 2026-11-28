/*
 * XREFs of USBPORTBUSIF_GetDebugPortNumber @ 0x1C0035AC0
 * Callers:
 *     <none>
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000DD30 (USBPORT_AssertSig.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022A50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORTBUSIF_GetDebugPortNumber(ULONG_PTR a1)
{
  ULONG_PTR v2; // rbx
  ULONG_PTR v3; // rbx
  __int64 v4; // rdx
  __int64 result; // rax
  __int64 (__fastcall *v6)(_QWORD); // rdx

  USBPORT_AssertSig(a1, *(_DWORD *)a1, 0x43737542u);
  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 48) + 64LL);
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F445052u);
  v3 = *(_QWORD *)(*(_QWORD *)(v2 + 16) + 64LL);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  v4 = *(_QWORD *)(v3 + 1096);
  result = 0LL;
  if ( *(_DWORD *)(v4 + 32) >= 0x136u )
  {
    v6 = *(__int64 (__fastcall **)(_QWORD))(v4 + 1000);
    if ( v6 )
      return v6(*(_QWORD *)(v3 + 1088));
  }
  return result;
}
