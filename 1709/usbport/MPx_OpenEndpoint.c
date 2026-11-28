/*
 * XREFs of MPx_OpenEndpoint @ 0x1C001B430
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C00045F0 (USBPORT_CloneDevice.c)
 *     USBPORT_OpenEndpoint @ 0x1C0019E90 (USBPORT_OpenEndpoint.c)
 *     USBPORT_PokeEndpoint @ 0x1C001B220 (USBPORT_PokeEndpoint.c)
 * Callees:
 *     MPf_OpenEndpoint @ 0x1C001B464 (MPf_OpenEndpoint.c)
 *     MPf_UsbxOpenEndpoint @ 0x1C002FB10 (MPf_UsbxOpenEndpoint.c)
 */

__int64 __fastcall MPx_OpenEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( (*(_DWORD *)(a1 + 1320) & 0x400) != 0 )
    result = MPf_UsbxOpenEndpoint(a1, a2, *(_QWORD *)(a2 + 64));
  else
    result = MPf_OpenEndpoint();
  if ( !(_DWORD)result )
    *(_BYTE *)(a2 + 92) = 1;
  return result;
}
