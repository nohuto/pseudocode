/*
 * XREFs of PciGetHardwarePowerState @ 0x1C000AC04
 * Callers:
 *     PciProcessNewDevice @ 0x1C003AAC0 (PciProcessNewDevice.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0015C00 (WPP_RECORDER_SF_DDDDDD_ea_1C0015C00.c)
 */

__int64 __fastcall PciGetHardwarePowerState(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // r8d
  char v4; // al
  __int16 v6; // [rsp+70h] [rbp+8h] BYREF

  v2 = *(unsigned __int8 *)(a1 + 47) + 4;
  v3 = (*(_DWORD *)(a1 + 1328) & 0x10000) != 0LL ? 4096 : 256;
  if ( (unsigned int)*(unsigned __int8 *)(a1 + 47) + 6 > v3 )
  {
    WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL), *(_DWORD *)(a1 + 28) & 0x1F, v3, 11);
    v4 = -1;
  }
  else
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, unsigned int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                              + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v6,
           v2,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), v2, 1uLL);
    v4 = v6;
  }
  return (v4 & 3u) + 1;
}
