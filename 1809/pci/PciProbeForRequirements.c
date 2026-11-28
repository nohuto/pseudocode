/*
 * XREFs of PciProbeForRequirements @ 0x1C0005AF0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_DD @ 0x1C000323C (WPP_RECORDER_SF_DD.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     ExpressPortObffEnable @ 0x1C0005F98 (ExpressPortObffEnable.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C0020430 (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  int v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]

  PciDisconnectDevice(a1);
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1360))(a1, a1 + 424);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v6 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
    v5 = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      5u,
      6u,
      0xFu,
      (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
      v5,
      v6);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 24),
         *(unsigned int *)(a1 + 28),
         a1 + 62,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  v3 = *(_QWORD *)(a1 + 136);
  *(_WORD *)(a1 + 62) = 0;
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 254) )
      PciEnableSriovDecodes(a1);
    ExpressPortObffEnable();
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1336), 0x400uLL);
  return v2;
}
