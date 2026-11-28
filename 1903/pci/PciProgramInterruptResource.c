/*
 * XREFs of PciProgramInterruptResource @ 0x1C0003780
 * Callers:
 *     PciPowerUpDevice @ 0x1C000146C (PciPowerUpDevice.c)
 *     PciDeviceStartWorker @ 0x1C0040980 (PciDeviceStartWorker.c)
 *     ExpressPortExitLinkQuiescentMode @ 0x1C005AF20 (ExpressPortExitLinkQuiescentMode.c)
 *     PciAssignSlotResources @ 0x1C005FC10 (PciAssignSlotResources.c)
 * Callees:
 *     PciProgramMsiInterrupt @ 0x1C000429C (PciProgramMsiInterrupt.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     PciProgramMsiXInterrupt @ 0x1C000B7BC (PciProgramMsiXInterrupt.c)
 *     PciMaskMsiXInterrupt @ 0x1C000D448 (PciMaskMsiXInterrupt.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PciProgramInterruptResource(__int64 a1)
{
  __int64 v2; // r8
  __int64 v3; // rdx
  unsigned __int8 v4; // al
  __int64 v5; // r8
  int v6; // edi
  int v8; // edx
  _QWORD v9[4]; // [rsp+40h] [rbp-20h] BYREF
  __int16 v10; // [rsp+80h] [rbp+20h] BYREF
  __int16 v11; // [rsp+88h] [rbp+28h] BYREF
  unsigned __int16 v12; // [rsp+90h] [rbp+30h] BYREF

  if ( *(_BYTE *)(a1 + 49) )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120)
                                                                                                 + 32LL)
                                                                                     + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 28),
           *(unsigned int *)(a1 + 32),
           &v11,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 1uLL);
    v2 = *(unsigned int *)(a1 + 32);
    v3 = *(unsigned int *)(a1 + 28);
    v11 |= 0x400u;
    if ( (*(unsigned int (__fastcall **)(_QWORD, __int64, __int64, __int16 *, int, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL)
                                                                                       + 40LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           v3,
           v2,
           &v11,
           4,
           2) != 2 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), 4uLL, 0LL);
  }
  if ( *(_BYTE *)(a1 + 57) )
    PciMaskMsiXInterrupt(a1);
  v4 = *(_BYTE *)(a1 + 56);
  if ( v4 )
  {
    memset(v9, 0, 24);
    PciReadDeviceConfig(a1, (char *)v9 + 2, (unsigned int)v4 + 2, 2LL);
    v5 = (unsigned int)*(unsigned __int8 *)(a1 + 56) + 2;
    WORD1(v9[0]) &= ~1u;
    PciWriteDeviceConfig(a1, (char *)v9 + 2, v5);
  }
  switch ( *(_DWORD *)(a1 + 888) )
  {
    case 1:
LABEL_16:
      PciReadDeviceConfig(a1, &v10, 4LL, 2LL);
      v10 &= ~0x400u;
      PciWriteDeviceConfig(a1, &v10, 4LL);
      return 0;
    case 2:
      v6 = PciProgramMsiInterrupt(a1, a1 + 888);
      break;
    case 3:
      PciReadDeviceConfig(a1, &v12, 4LL, 2LL);
      v10 = v12 | 2;
      if ( v12 != (v12 | 2) )
        PciWriteDeviceConfig(a1, &v10, 4LL);
      v6 = PciProgramMsiXInterrupt(a1, a1 + 888);
      if ( v12 != v10 )
        PciWriteDeviceConfig(a1, &v12, 4LL);
      break;
    default:
      if ( *(_BYTE *)(a1 + 41) != 1 || *(_BYTE *)(a1 + 42) != 1 || (*(_BYTE *)(a1 + 43) & 5) == 5 )
        return 0;
      goto LABEL_16;
  }
  if ( v6 >= 0
    || WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    || BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    return (unsigned int)v6;
  }
  v8 = *(_DWORD *)(a1 + 32) & 0x1F;
  LOBYTE(v8) = 2;
  WPP_RECORDER_SF_DDL(
    *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
    v8,
    6,
    10,
    (__int64)&WPP_6fa5c236ca643d3a75eaac43ba9a3211_Traceguids,
    *(_BYTE *)(a1 + 32) & 0x1F,
    (*(_DWORD *)(a1 + 32) >> 5) & 7,
    v6);
  return (unsigned int)v6;
}
