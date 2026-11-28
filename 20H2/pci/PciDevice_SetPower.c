/*
 * XREFs of PciDevice_SetPower @ 0x1C00038B0
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_RetireD0Irp @ 0x1C0001CB0 (PciDevice_RetireD0Irp.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000299C (WPP_RECORDER_SF_Dq.c)
 *     PciPowerDownDevice @ 0x1C0003DA8 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_q @ 0x1C0005304 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0006B20 (PciBus_PowerDereference.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006DB0 (WPP_RECORDER_SF_qL.c)
 *     PciBus_PowerReference @ 0x1C000D110 (PciBus_PowerReference.c)
 *     PciBus_QueueChildD0Irp @ 0x1C001A374 (PciBus_QueueChildD0Irp.c)
 *     PciKsrSaveDeviceData @ 0x1C00255B0 (PciKsrSaveDeviceData.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v7; // edi
  unsigned int v8; // r15d
  __int64 v9; // r8
  unsigned int v10; // esi
  KIRQL v11; // r14
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // r14
  char v15; // bp
  __int64 v16; // rdx
  __int64 v17; // r8

  v3 = a2[4];
  if ( !v3 )
  {
    if ( (a2[2] & 0x400000) != 0 && a2[6] == 6 )
      PciKsrSaveDeviceData(a3);
    return 0LL;
  }
  if ( v3 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 10);
    }
    return 3221225659LL;
  }
  v7 = a2[6];
  v8 = a2[8];
  if ( v7 - 1 > 3 )
    return 3221225485LL;
  if ( v7 == *(_DWORD *)(a3 + 1096) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      LOBYTE(a2) = 2;
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL), (_DWORD)a2, a3, 11);
    }
    return 0LL;
  }
  v9 = *(_QWORD *)(a3 + 144);
  if ( *(_DWORD *)(v9 + 4) == 1 )
  {
    v10 = -1073741823;
    switch ( v7 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1128) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            LOBYTE(a2) = 2;
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
              (_DWORD)a2,
              6,
              13,
              (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v10 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v12 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1392));
          v13 = *(_QWORD *)(a3 + 144);
          v14 = v12;
          *(_QWORD *)(a3 + 1128) = a1;
          v15 = PciBus_PowerReference(v13, 1LL);
          if ( !v15 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1392), v14);
          if ( v15 )
            PciDevice_RetireD0Irp(a3, v16, v17);
        }
        return v10;
      case 2u:
      case 3u:
        PciBus_PowerReference(v9, 2LL);
        break;
      case 4u:
        break;
      default:
        return v10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1384));
    if ( (*(_DWORD *)(a3 + 1400) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1400), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1384), v11);
    v10 = PciPowerDownDevice(a3, v7, v8, a1);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 144), 1LL);
    return v10;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(*(_QWORD *)(a3 + 144) + 864LL),
      (_DWORD)a2,
      6,
      12,
      (__int64)&WPP_0687ca60d13f3035abee31cb2c60d65d_Traceguids,
      a3,
      *(_DWORD *)(*(_QWORD *)(a3 + 144) + 4LL));
  }
  return 3221225486LL;
}
