/*
 * XREFs of USBPORT_ValidateRootPortApi @ 0x1C0041CBC
 * Callers:
 *     USBPORT_UserClearRootPortFeature @ 0x1C003AF04 (USBPORT_UserClearRootPortFeature.c)
 *     USBPORT_UserSetRootPortFeature @ 0x1C003B444 (USBPORT_UserSetRootPortFeature.c)
 *     USBPORT_GetRootPortStatus @ 0x1C003F800 (USBPORT_GetRootPortStatus.c)
 *     USBPORT_UserRawResetPort @ 0x1C00411E0 (USBPORT_UserRawResetPort.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C000D7D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C0022A10 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall USBPORT_ValidateRootPortApi(__int64 a1, unsigned int a2)
{
  ULONG_PTR v2; // rbx
  _QWORD v5[2]; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  v5[0] = 0LL;
  v5[1] = 0LL;
  USBPORT_AssertSig(v2, *(_DWORD *)v2, 0x4F444648u);
  (*(void (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)(v2 + 1096) + 304LL))(*(_QWORD *)(v2 + 1088), v5);
  return a2 <= LODWORD(v5[0]) && a2 && (*(_DWORD *)(v2 + 1676) & 4) == 0;
}
