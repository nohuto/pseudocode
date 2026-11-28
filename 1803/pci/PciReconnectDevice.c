/*
 * XREFs of PciReconnectDevice @ 0x1C0003EDC
 * Callers:
 *     PciProbeForRequirements @ 0x1C0003E90 (PciProbeForRequirements.c)
 *     PciUpdateHardware @ 0x1C00041A0 (PciUpdateHardware.c)
 *     PciAccessRom @ 0x1C001D1A0 (PciAccessRom.c)
 *     PciApplyInitialHacks @ 0x1C0037050 (PciApplyInitialHacks.c)
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00036DC (ExpressPortObffEnable.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0006518 (WPP_RECORDER_SF_DD_ea_1C0006518.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C001E0CC (PciEnableSriovDecodes.c)
 */

void __fastcall PciReconnectDevice(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // edx

  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v3 = *(_DWORD *)(a1 + 28) & 0x1F;
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      v3,
      6,
      15,
      (__int64)&WPP_a0e7536f77ae33bbff78d6c9cc116999_Traceguids,
      *(_BYTE *)(a1 + 28) & 0x1F,
      (*(_DWORD *)(a1 + 28) >> 5) & 7);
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
  v2 = *(_QWORD *)(a1 + 136);
  *(_WORD *)(a1 + 62) = 0;
  if ( v2 )
  {
    if ( *(_BYTE *)(v2 + 238) )
    {
      PciEnableSriovDecodes(a1);
      v2 = *(_QWORD *)(a1 + 136);
    }
    ExpressPortObffEnable((int *)v2);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1328), 0x400uLL);
}
