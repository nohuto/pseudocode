/*
 * XREFs of PciProbeForRequirements @ 0x1C0002620
 * Callers:
 *     <none>
 * Callees:
 *     ExpressPortObffEnable @ 0x1C00022D0 (ExpressPortObffEnable.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DD @ 0x1C0005D9C (WPP_RECORDER_SF_DD_ea_1C0005D9C.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     PciEnableSriovDecodes @ 0x1C0020CFC (PciEnableSriovDecodes.c)
 */

__int64 __fastcall PciProbeForRequirements(__int64 a1)
{
  unsigned int v2; // esi
  int v3; // edx
  __int64 v4; // rcx

  PciDisconnectDevice();
  v2 = (**(__int64 (__fastcall ***)(__int64, __int64))(a1 + 1416))(a1, a1 + 472);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2)
    && LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    v3 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v3) = 5;
    WPP_RECORDER_SF_DD(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v3,
      6,
      15,
      (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (*(_DWORD *)(a1 + 32) >> 5) & 7);
  }
  if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                             + 32LL)
                                                                                 + 40LL))(
         *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
         *(unsigned int *)(a1 + 28),
         *(unsigned int *)(a1 + 32),
         a1 + 66,
         4,
         2) != 2 )
    KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
  v4 = *(_QWORD *)(a1 + 184);
  *(_WORD *)(a1 + 66) = 0;
  if ( v4 )
  {
    if ( *(_BYTE *)(v4 + 262) )
    {
      PciEnableSriovDecodes(a1);
      v4 = *(_QWORD *)(a1 + 184);
    }
    ExpressPortObffEnable((int *)v4);
  }
  _InterlockedOr64((volatile signed __int64 *)(a1 + 1384), 0x400uLL);
  return v2;
}
