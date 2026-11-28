/*
 * XREFs of PciUpdateHardware @ 0x1C00029E0
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C0059E98 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C005FC00 (PciAssignSlotResources.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C0001738 (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0002810 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0002BB0 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0003A30 (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C00062D4 (WPP_RECORDER_SF_DDL.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     PciResetBridge @ 0x1C0017078 (PciResetBridge.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C0020254 (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  __int64 v9; // rdx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1416) + 16LL))(a1, a1 + 208);
  if ( v4 >= 0 )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1064);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_QWORD *)(a1 + 1408) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v5 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
      v5,
      6,
      10,
      (__int64)&WPP_b7996009bf9f39a1c382773df3dc768b_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      v4);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 184);
  if ( v7 )
  {
    v8 = *(_WORD *)(v7 + 1548);
    if ( v8 )
    {
      if ( *(_BYTE *)(v7 + 1550) )
      {
        PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v7 + 1560, (unsigned int)v8 + 8);
        if ( ((*(_DWORD *)(v7 + 1556) >> 9) & 3) == 1 )
        {
          v9 = *(_QWORD *)(v7 + 1568);
          if ( v9 )
            PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v9, (unsigned int)*(unsigned __int16 *)(v7 + 1548) + 12);
        }
        else if ( ((*(_DWORD *)(v7 + 1556) >> 9) & 3) == 2 )
        {
          ExpressRestoreTphMsiXStEntries(v7, (HIWORD(*(_DWORD *)(v7 + 1556)) & 0x7FFu) + 1);
        }
      }
    }
  }
  return (unsigned int)v4;
}
