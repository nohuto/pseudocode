/*
 * XREFs of PciDevice_SetPower @ 0x1C0008FD0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_q @ 0x1C0001FE0 (WPP_RECORDER_SF_q.c)
 *     PciBus_PowerDereference @ 0x1C00052A0 (PciBus_PowerDereference.c)
 *     PciBus_PowerReference @ 0x1C00057C0 (PciBus_PowerReference.c)
 *     WPP_RECORDER_SF_qL @ 0x1C0005BE0 (WPP_RECORDER_SF_qL.c)
 *     PciDevice_RetireD0Irp @ 0x1C0008928 (PciDevice_RetireD0Irp.c)
 *     PciPowerDownDevice @ 0x1C0009434 (PciPowerDownDevice.c)
 *     WPP_RECORDER_SF_Dq @ 0x1C000A220 (WPP_RECORDER_SF_Dq.c)
 *     PciBus_QueueChildD0Irp @ 0x1C0015944 (PciBus_QueueChildD0Irp.c)
 *     PciKsrGetInvalidData @ 0x1C001F474 (PciKsrGetInvalidData.c)
 */

__int64 __fastcall PciDevice_SetPower(__int64 a1, _DWORD *a2, __int64 a3, int a4)
{
  int v4; // eax
  __int64 v7; // rcx
  _OWORD *v8; // rdx
  __int64 v9; // r8
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  _OWORD *v12; // rcx
  _OWORD *v13; // rbx
  __int64 v14; // rax
  __int128 v15; // xmm1
  unsigned int v17; // edi
  unsigned int v18; // r15d
  __int64 v19; // r8
  unsigned int v20; // esi
  KIRQL v21; // r14
  KIRQL v22; // al
  __int64 v23; // rcx
  KIRQL v24; // r14
  int v25; // r8d
  int v26; // r9d
  char v27; // bp
  __int64 v28; // rdx
  int v29; // r8d
  __int64 v30; // [rsp+78h] [rbp+10h] BYREF

  v4 = a2[4];
  if ( !v4 )
  {
    if ( (a2[2] & 0x400000) != 0 && a2[6] == 6 )
    {
      if ( (unsigned __int8)PciKsrGetInvalidData(a3, &v30) )
      {
        if ( *(_DWORD *)(a3 + 4) == 1 )
        {
          v7 = v30;
          *(_WORD *)(v30 + 10) = 0;
          if ( *(int *)(a3 + 24) > 0 )
            *(_BYTE *)(v7 + 26) = 1;
          v8 = (_OWORD *)(a3 + 472);
          *(_WORD *)(v7 + 12) = *(_WORD *)(a3 + 36);
          v9 = 3LL;
          *(_WORD *)(v7 + 14) = *(_WORD *)(a3 + 38);
          *(_BYTE *)(v7 + 16) = *(_BYTE *)(a3 + 40);
          *(_BYTE *)(v7 + 17) = *(_BYTE *)(a3 + 43);
          *(_BYTE *)(v7 + 19) = *(_BYTE *)(a3 + 41);
          *(_WORD *)(v7 + 20) = *(_WORD *)(a3 + 44);
          *(_WORD *)(v7 + 22) = *(_WORD *)(a3 + 46);
          *(_BYTE *)(v7 + 24) = *(_BYTE *)(a3 + 48);
          v10 = (_OWORD *)(v7 + 32);
          do
          {
            *v10 = *v8;
            v10[1] = v8[1];
            v10[2] = v8[2];
            v10[3] = v8[3];
            v10[4] = v8[4];
            v10[5] = v8[5];
            v10[6] = v8[6];
            v10 += 8;
            v11 = v8[7];
            v8 += 8;
            *(v10 - 1) = v11;
            --v9;
          }
          while ( v9 );
          v12 = (_OWORD *)(v7 + 448);
          v13 = (_OWORD *)(a3 + 208);
          *v10 = *v8;
          v10[1] = v8[1];
          v14 = 2LL;
          do
          {
            *v12 = *v13;
            v12[1] = v13[1];
            v12[2] = v13[2];
            v12[3] = v13[3];
            v12[4] = v13[4];
            v12[5] = v13[5];
            v12[6] = v13[6];
            v12 += 8;
            v15 = v13[7];
            v13 += 8;
            *(v12 - 1) = v15;
            --v14;
          }
          while ( v14 );
          *(_DWORD *)v12 = *(_DWORD *)v13;
        }
      }
      else if ( PciKsrShutdownContext )
      {
        ++*(_BYTE *)(PciKsrShutdownContext + 11);
      }
    }
    return 0LL;
  }
  if ( v4 != 1 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 128) + 856LL), 2, a3, 10);
    return 3221225659LL;
  }
  v17 = a2[6];
  v18 = a2[8];
  if ( v17 - 1 > 3 )
    return 3221225485LL;
  if ( v17 == *(_DWORD *)(a3 + 1080) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_Dq(*(_QWORD *)(*(_QWORD *)(a3 + 128) + 856LL), 2, 3, 11);
    return 0LL;
  }
  v19 = *(_QWORD *)(a3 + 128);
  if ( *(_DWORD *)(v19 + 4) == 1 )
  {
    v20 = -1073741823;
    switch ( v17 )
    {
      case 1u:
        if ( *(_QWORD *)(a3 + 1112) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
            && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          {
            WPP_RECORDER_SF_q(
              *(_QWORD *)(*(_QWORD *)(a3 + 128) + 856LL),
              2,
              6,
              13,
              (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
              a3);
          }
          return (unsigned int)-1073741631;
        }
        else
        {
          v20 = 259;
          *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
          v22 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1376));
          v23 = *(_QWORD *)(a3 + 128);
          v24 = v22;
          *(_QWORD *)(a3 + 1112) = a1;
          v27 = PciBus_PowerReference(v23, 1, v25, v26);
          if ( !v27 )
            PciBus_QueueChildD0Irp(a3);
          KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1376), v24);
          if ( v27 )
            PciDevice_RetireD0Irp(a3, v28, v29);
        }
        return v20;
      case 2u:
      case 3u:
        PciBus_PowerReference(*(_QWORD *)(a3 + 128), 2, v19, a4);
        break;
      case 4u:
        break;
      default:
        return v20;
    }
    v21 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a3 + 1368));
    if ( (*(_DWORD *)(a3 + 1384) & 0x10000000) != 0 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(a3 + 1384), 0xFFFFFFFFEFFFFFFFuLL);
      PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 7);
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(a3 + 1368), v21);
    v20 = PciPowerDownDevice(a3, v17, v18, a1);
    PciBus_PowerDereference(*(volatile signed __int32 **)(a3 + 128), 1);
    return v20;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    WPP_RECORDER_SF_qL(
      *(_QWORD *)(*(_QWORD *)(a3 + 128) + 856LL),
      2,
      6,
      12,
      (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
      a3,
      *(_DWORD *)(*(_QWORD *)(a3 + 128) + 4LL));
  return 3221225486LL;
}
