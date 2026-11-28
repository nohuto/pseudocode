/*
 * XREFs of PciGetHardwarePowerState @ 0x1C000CDD8
 * Callers:
 *     PciProcessNewDevice @ 0x1C003D7B0 (PciProcessNewDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 */

__int64 __fastcall PciGetHardwarePowerState(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r8d
  char v4; // al
  __int16 v6; // [rsp+70h] [rbp+8h] BYREF

  v6 = 0;
  v2 = *(unsigned __int8 *)(a1 + 51) + 4;
  v3 = (*(_DWORD *)(a1 + 1384) & 0x10000) != 0LL ? 4096 : 256;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 51) + 6 <= v3 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL)
                                                                                              + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 28),
           *(unsigned int *)(a1 + 32),
           &v6,
           v2,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v2, 1uLL);
    v4 = v6;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, v3, 11);
    v4 = -1;
  }
  return (v4 & 3u) + 1;
}
