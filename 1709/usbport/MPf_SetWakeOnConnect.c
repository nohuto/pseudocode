/*
 * XREFs of MPf_SetWakeOnConnect @ 0x1C00083B8
 * Callers:
 *     USBPORT_RootHub_StandardCommand @ 0x1C0008DEC (USBPORT_RootHub_StandardCommand.c)
 * Callees:
 *     USBPORT_SetUSBDError @ 0x1C0010038 (USBPORT_SetUSBDError.c)
 *     USBPORT_MiniportStatus_TO_USBDStatus @ 0x1C001B418 (USBPORT_MiniportStatus_TO_USBDStatus.c)
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_SetWakeOnConnect(__int64 a1, __int64 a2)
{
  __int64 v2; // rax
  int v3; // r8d
  __int64 (__fastcall *v4)(_QWORD, __int64, __int64); // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  __int64 result; // rax

  v2 = *(_QWORD *)(a1 + 1096);
  v3 = -1073741637;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(__int64 (__fastcall **)(_QWORD, __int64, __int64))(v2 + 712);
    if ( v4 )
    {
      v5 = v4(*(_QWORD *)(a1 + 1088), a2, 3221225659LL);
      v6 = USBPORT_MiniportStatus_TO_USBDStatus(v5);
      v3 = USBPORT_SetUSBDError(0LL, v6);
    }
  }
  result = 2LL;
  if ( (v3 & 0xC0000000) != 0xC0000000 )
    return 0LL;
  return result;
}
