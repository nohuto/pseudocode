/*
 * XREFs of PciDevice_SetPower @ 0x1C00023C0
 * Callers:
 *     <none>
 * Callees:
 *     PciDevice_RetireD0Irp @ 0x1C0001918 (PciDevice_RetireD0Irp.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C0001E80 (WPP_RECORDER_SF_Dq.c)
 *     PciPowerDownDevice @ 0x1C0002524 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_q @ 0x1C0002A4C (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C0005B30 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C0005ED0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0006360 (WPP_RECORDER_SF_qL.c)
 *     PciBus_QueueChildD0Irp @ 0x1C0014B38 (PciBus_QueueChildD0Irp.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3)
{
  int v3; // eax
  unsigned int v6; // edi
  unsigned int v7; // r15d
  __int64 v8; // r10
  int v9; // eax
  unsigned int v10; // esi
  KIRQL v11; // r14
  KSPIN_LOCK *v13; // rdi
  KIRQL v14; // al
  __int64 v15; // rcx
  KIRQL v16; // r14
  char v17; // bp
  __int64 v18; // rdx
  int v19; // r8d

  v3 = a2[4];
  if ( !v3 )
    return 0LL;
  if ( v3 != 1 )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 80) + 776LL), (_DWORD)a2, a3, 10);
    return 3221225659LL;
  }
  v6 = a2[6];
  v7 = a2[8];
  if ( v6 - 1 > 3 )
    return 3221225485LL;
  v8 = *(_QWORD *)(a3 + 80);
  if ( v6 == *(_DWORD *)(a3 + 1032) )
  {
    LOBYTE(a2) = 2;
    WPP_RECORDER_SF_Dq(*(_QWORD *)(v8 + 776), (_DWORD)a2, a3, 11);
    return 0LL;
  }
  v9 = *(_DWORD *)(v8 + 4);
  if ( v9 == 1 )
  {
    v10 = -1073741823;
    switch ( v6 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1064) )
        {
          LOBYTE(a2) = 2;
          WPP_RECORDER_SF_q(
            *(_QWORD *)(v8 + 776),
            (_DWORD)a2,
            6,
            13,
            (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
            a3);
          return (unsigned int)-1073741631;
        }
        else
        {
          v13 = (KSPIN_LOCK *)(a3 + 1320);
          v10 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v14 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1320));
          v15 = *(_QWORD *)(a3 + 80);
          v16 = v14;
          *(_QWORD *)(a3 + 1064) = a1;
          v17 = PciBus_PowerReference(v15, 1LL);
          if ( !v17 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock(v13, v16);
          if ( v17 )
            PciDevice_RetireD0Irp(a3, v18, v19);
        }
        return v10;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 80), 2LL);
        break;
      case 4u:
        break;
      default:
        return v10;
    }
    v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1312));
    if ( (*(_DWORD *)(a3 + 1328) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1328), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 7LL);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1312), v11);
    v10 = PciPowerDownDevice(a3, v6, v7, a1);
    PciBus_PowerDereference(*(_QWORD *)(a3 + 80), 1LL);
    return v10;
  }
  LOBYTE(a2) = 2;
  WPP_RECORDER_SF_qL(
    *(_QWORD *)(v8 + 776),
    (_DWORD)a2,
    6,
    12,
    (__int64)&WPP_e14dae9ced483182384b9d49281fe698_Traceguids,
    a3,
    v9);
  return 3221225486LL;
}
