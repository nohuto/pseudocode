/*
 * XREFs of PciUpdateHardware @ 0x1C00041A0
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C00523F0 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C0054E90 (PciAssignSlotResources.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C0003EDC (PciReconnectDevice.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0003F84 (WPP_RECORDER_SF_DDL.c)
 *     PciDisconnectDevice @ 0x1C0004070 (PciDisconnectDevice.c)
 *     PciConnectDevice @ 0x1C0004280 (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C0004E40 (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     PciResetBridge @ 0x1C0016114 (PciResetBridge.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C001D68C (ExpressRestoreTphMsiXStEntries.c)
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
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1352) + 16LL))(a1, a1 + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 80) + 776LL),
      2u,
      6u,
      0xAu,
      (__int64)&WPP_a0e7536f77ae33bbff78d6c9cc116999_Traceguids,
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
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && (*(_QWORD *)(a1 + 1344) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 136);
  if ( v7 )
  {
    v8 = *(_WORD *)(v7 + 1524);
    if ( v8 )
    {
      if ( *(_BYTE *)(v7 + 1526) )
      {
        PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v7 + 1536, (unsigned int)v8 + 8, 4LL);
        v9 = (HIWORD(*(_DWORD *)(v7 + 1532)) & 0x7FF) + 1;
        if ( ((*(_DWORD *)(v7 + 1532) >> 9) & 3) == 1 )
        {
          v10 = *(_QWORD *)(v7 + 1544);
          if ( v9 > 0x40 )
            v9 = 64;
          if ( v10 )
            PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v10, (unsigned int)*(unsigned __int16 *)(v7 + 1524) + 12, 2 * v9);
        }
        else if ( ((*(_DWORD *)(v7 + 1532) >> 9) & 3) == 2 )
        {
          ExpressRestoreTphMsiXStEntries(v7, v9);
        }
      }
    }
  }
  return v5;
}
