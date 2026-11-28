/*
 * XREFs of PciUpdateHardware @ 0x1C0005550
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C0058478 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C005DD80 (PciAssignSlotResources.c)
 * Callees:
 *     WPP_RECORDER_SF_DDL @ 0x1C0002B64 (WPP_RECORDER_SF_DDL.c)
 *     PciWriteDeviceConfig @ 0x1C00042C0 (PciWriteDeviceConfig.c)
 *     PciRestoreDeviceRegisters @ 0x1C00048A0 (PciRestoreDeviceRegisters.c)
 *     PciConnectDevice @ 0x1C0005630 (PciConnectDevice.c)
 *     PciDisconnectDevice @ 0x1C00057D0 (PciDisconnectDevice.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciReconnectDevice @ 0x1C0016B68 (PciReconnectDevice.c)
 *     PciResetBridge @ 0x1C0016C2C (PciResetBridge.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C001F9D4 (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  __int64 v7; // rbx
  unsigned __int16 v8; // ax
  unsigned int v9; // r9d
  __int64 v10; // rdx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1360) + 16LL))(a1, a1 + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 808LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_1ab26348d7bb3827b155b649d4023739_Traceguids,
      *(_DWORD *)(a1 + 28) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 28) >> 5,
      v4);
  }
  else
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1016);
    v5 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_QWORD *)(a1 + 1352) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    v8 = *(_WORD *)(v7 + 1540);
    if ( v8 )
    {
      if ( *(_BYTE *)(v7 + 1542) )
      {
        PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v7 + 1552, v8 + 8, 4);
        v9 = (HIWORD(*(_DWORD *)(v7 + 1548)) & 0x7FF) + 1;
        if ( ((*(_DWORD *)(v7 + 1548) >> 9) & 3) == 1 )
        {
          v10 = *(_QWORD *)(v7 + 1560);
          if ( v9 > 0x40 )
            v9 = 64;
          if ( v10 )
            PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v10, *(unsigned __int16 *)(v7 + 1540) + 12, 2 * v9);
        }
        else if ( ((*(_DWORD *)(v7 + 1548) >> 9) & 3) == 2 )
        {
          ExpressRestoreTphMsiXStEntries(v7, v9);
        }
      }
    }
  }
  return v5;
}
