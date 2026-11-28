/*
 * XREFs of MPf_UsbxPokeEndpoint @ 0x1C00327A4
 * Callers:
 *     USBPORT_CloneDevice @ 0x1C0005EFC (USBPORT_CloneDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0022B00 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_UsbxPokeEndpoint(_QWORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  __int64 v5; // rax
  unsigned int (__fastcall *v6)(_QWORD, __int64, __int64, _QWORD, _QWORD, __int64); // r10

  v3 = 0LL;
  v4 = 6;
  if ( a3 )
    v3 = *(_QWORD *)(a3 + 88);
  v5 = a1[137];
  if ( *(_DWORD *)(v5 + 32) >= 0x12Cu )
  {
    v6 = *(unsigned int (__fastcall **)(_QWORD, __int64, __int64, _QWORD, _QWORD, __int64))(v5 + 792);
    if ( v6 )
      return v6(a1[136], a2 + 424, a2 + 712, a1[658], *(_QWORD *)(a2 + 496), v3);
  }
  return v4;
}
