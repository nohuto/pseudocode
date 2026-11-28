/*
 * XREFs of MPx_OpenEndpoint @ 0x1C0009B4C
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C000580C (USBPORT_CloneDevice.c)
 *     USBPORT_PokeEndpoint @ 0x1C000A3C4 (USBPORT_PokeEndpoint.c)
 *     USBPORT_OpenEndpoint @ 0x1C000D4B0 (USBPORT_OpenEndpoint.c)
 * Callees:
 *     MPf_OpenEndpoint @ 0x1C0009B80 (MPf_OpenEndpoint.c)
 *     MPf_UsbxOpenEndpoint @ 0x1C0032810 (MPf_UsbxOpenEndpoint.c)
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
