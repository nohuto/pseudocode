/*
 * XREFs of USBPORT_UserGetControllerInfo_0 @ 0x1C003DE0C
 * Callers:
 *     USBPORT_UsbFdoUserIoctl @ 0x1C003D514 (USBPORT_UsbFdoUserIoctl.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C00108D0 (USBPORT_AssertSig.c)
 *     __security_check_cookie @ 0x1C00275B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall USBPORT_UserGetControllerInfo_0(__int64 a1, __int64 a2, _DWORD *a3)
{
  ULONG_PTR v3; // rdi
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-38h] BYREF
  char v8; // [rsp+24h] [rbp-34h]

  v3 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v3, *(_DWORD *)v3, 0x4F444648u);
  a3[5] = 0;
  (*(void (__fastcall **)(_QWORD, int *))(*(_QWORD *)(v3 + 1096) + 304LL))(*(_QWORD *)(v3 + 1088), &v7);
  a3[3] = v7;
  if ( (v8 & 3) == 1 )
    a3[5] |= 1u;
  if ( *(_DWORD *)(v3 + 1340) == 1 )
    a3[5] |= 2u;
  if ( (*(_DWORD *)(v3 + 1328) & 0x20) != 0 )
    a3[5] |= 4u;
  *a3 = *(unsigned __int16 *)(v3 + 1364);
  a3[1] = *(unsigned __int16 *)(v3 + 1366);
  a3[2] = *(unsigned __int8 *)(v3 + 1368);
  result = *(unsigned int *)(v3 + 1372);
  a3[4] = result;
  *(_DWORD *)(a2 + 4) = 0;
  return result;
}
