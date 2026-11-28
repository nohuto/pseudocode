/*
 * XREFs of PciUpdateHardware @ 0x1C0004690
 * Callers:
 *     PciAttemptDeviceReset @ 0x1C005F7A8 (PciAttemptDeviceReset.c)
 *     PciAssignSlotResources @ 0x1C0066050 (PciAssignSlotResources.c)
 * Callees:
 *     PciReconnectDevice @ 0x1C00045AC (PciReconnectDevice.c)
 *     PciDisconnectDevice @ 0x1C0004850 (PciDisconnectDevice.c)
 *     WPP_RECORDER_SF_DDL @ 0x1C0005410 (WPP_RECORDER_SF_DDL.c)
 *     PciConnectDevice @ 0x1C000B0AC (PciConnectDevice.c)
 *     PciRestoreDeviceRegisters @ 0x1C000B65C (PciRestoreDeviceRegisters.c)
 *     PciWriteDeviceConfig @ 0x1C000B9A0 (PciWriteDeviceConfig.c)
 *     _guard_dispatch_icall_nop @ 0x1C00116B0 (_guard_dispatch_icall_nop.c)
 *     PciResetBridge @ 0x1C001AC18 (PciResetBridge.c)
 *     ExpressRestoreTphMsiXStEntries @ 0x1C002588C (ExpressRestoreTphMsiXStEntries.c)
 */

__int64 __fastcall PciUpdateHardware(__int64 a1, char a2)
{
  int v4; // edi
  int v5; // edx
  __int64 result; // rax
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // r9d
  __int64 v10; // rdx

  PciDisconnectDevice(a1);
  v4 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1432) + 16LL))(a1, a1 + 224);
  if ( v4 >= 0 )
  {
    result = PciRestoreDeviceRegisters(a1, a1 + 1080);
    v4 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && (*(_QWORD *)(a1 + 1424) & 0x400000000LL) != 0 )
      PciResetBridge(a1);
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    v5 = *(_DWORD *)(a1 + 32) & 0x1F;
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_DDL(
      *(_QWORD *)(*(_QWORD *)(a1 + 144) + 864LL),
      v5,
      6,
      10,
      (__int64)&WPP_73613b36c3ae3450f641cc8daeb8aeb3_Traceguids,
      *(_BYTE *)(a1 + 32) & 0x1F,
      (unsigned __int8)*(_DWORD *)(a1 + 32) >> 5,
      v4);
  }
  if ( a2 )
    PciReconnectDevice(a1);
  else
    PciConnectDevice(a1);
  v7 = *(_QWORD *)(a1 + 200);
  if ( v7 )
  {
    v8 = *(unsigned __int16 *)(v7 + 1746);
    if ( (_WORD)v8 )
    {
      if ( *(_BYTE *)(v7 + 1748) )
      {
        PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v7 + 1760, (unsigned int)(v8 + 8), 4LL);
        v9 = (HIWORD(*(_DWORD *)(v7 + 1756)) & 0x7FF) + 1;
        if ( ((*(_DWORD *)(v7 + 1756) >> 9) & 3) == 1 )
        {
          v10 = *(_QWORD *)(v7 + 1768);
          if ( v9 > 0x40 )
            v9 = 64;
          if ( v10 )
            PciWriteDeviceConfig(*(_QWORD *)(v7 + 8), v10, (unsigned int)*(unsigned __int16 *)(v7 + 1746) + 12, 2 * v9);
        }
        else if ( ((*(_DWORD *)(v7 + 1756) >> 9) & 3) == 2 )
        {
          ExpressRestoreTphMsiXStEntries(v7, v9);
        }
      }
    }
  }
  return (unsigned int)v4;
}
