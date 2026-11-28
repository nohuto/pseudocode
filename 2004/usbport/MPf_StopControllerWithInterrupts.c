/*
 * XREFs of MPf_StopControllerWithInterrupts @ 0x1C0005390
 * Callers:
 *     USBPORT_TurnUsbControllerOff @ 0x1C0003AB4 (USBPORT_TurnUsbControllerOff.c)
 *     USBPORT_StopDevice @ 0x1C00333AC (USBPORT_StopDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00226F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_StopControllerWithInterrupts(__int64 a1)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 1096);
  if ( *(_DWORD *)(result + 32) >= 0x136u )
  {
    result = *(_QWORD *)(result + 944);
    if ( result )
    {
      if ( (*(_DWORD *)(a1 + 1676) & 0x40) == 0 )
        return ((__int64 (__fastcall *)(_QWORD))result)(*(_QWORD *)(a1 + 1088));
    }
  }
  return result;
}
