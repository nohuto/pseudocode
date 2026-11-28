/*
 * XREFs of PciProgramInterruptResource @ 0x1C0004C40
 * Callers:
 *     PciPowerUpDevice @ 0x1C0001378 (PciPowerUpDevice.c)
 *     PciDevice_Start @ 0x1C0038690 (PciDevice_Start.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C0053260 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     PciProgramMsiInterrupt @ 0x1C0005454 (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciProgramMsiXInterrupt @ 0x1C00097C4 (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000B000 (PciMaskMsiXInterrupt.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // r8
  int v6; // ecx
  int v7; // edi
  int v9; // ecx
  __int64 v10; // [rsp+28h] [rbp-40h]
  int v11; // [rsp+30h] [rbp-38h]
  int v12; // [rsp+38h] [rbp-30h]
  _WORD v13[19]; // [rsp+42h] [rbp-26h] BYREF
  __int16 v14; // [rsp+70h] [rbp+8h] BYREF
  __int16 v15; // [rsp+78h] [rbp+10h] BYREF
  unsigned __int16 v16; // [rsp+80h] [rbp+18h] BYREF

  if ( *(_BYTE *)(a1 + 45) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 24),
           *(unsigned int *)(a1 + 28),
           &v15,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 1uLL);
    v2 = *(unsigned int *)(a1 + 28);
    v3 = *(unsigned int *)(a1 + 24);
    v15 |= 0x400u;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL)
                                                                                       + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 72) + 32LL) + 8LL),
           v3,
           v2,
           &v15,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 24), *(unsigned int *)(a1 + 28), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 53) )
    PciMaskMsiXInterrupt(a1);
  v4 = *(_BYTE *)(a1 + 52);
  if ( v4 )
  {
    PciReadDeviceConfig(a1, v13, (unsigned int)v4 + 2, 2LL);
    v5 = (unsigned int)*(unsigned __int8 *)(a1 + 52) + 2;
    v13[0] &= ~1u;
    PciWriteDeviceConfig(a1, v13, v5, 2LL);
  }
  v6 = *(_DWORD *)(a1 + 840);
  if ( v6 != 2 )
  {
    v9 = v6 - 1;
    if ( !v9 )
      goto LABEL_14;
    if ( v9 == 2 )
    {
      PciReadDeviceConfig(a1, &v16, 4LL, 2LL);
      v14 = v16 | 2;
      if ( v16 != (v16 | 2) )
        PciWriteDeviceConfig(a1, &v14, 4LL, 2LL);
      v7 = PciProgramMsiXInterrupt(a1, a1 + 840);
      if ( v16 != v14 )
        PciWriteDeviceConfig(a1, &v16, 4LL, 2LL);
      goto LABEL_10;
    }
    if ( *(_BYTE *)(a1 + 37) == 1 && *(_BYTE *)(a1 + 38) == 1 && (*(_BYTE *)(a1 + 39) & 5) != 5 )
    {
LABEL_14:
      PciReadDeviceConfig(a1, &v14, 4LL, 2LL);
      v14 &= ~0x400u;
      PciWriteDeviceConfig(a1, &v14, 4LL, 2LL);
    }
    return 0LL;
  }
  v7 = PciProgramMsiInterrupt(a1, a1 + 840);
LABEL_10:
  if ( v7 < 0 )
  {
    v12 = v7;
    v11 = (*(_DWORD *)(a1 + 28) >> 5) & 7;
    LODWORD(v10) = *(_DWORD *)(a1 + 28) & 0x1F;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_6fa5c236ca643d3a75eaac43ba9a3211_Traceguids,
      v10,
      v11,
      v12);
  }
  return (unsigned int)v7;
}
