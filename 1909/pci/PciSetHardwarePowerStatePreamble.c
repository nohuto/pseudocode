/*
 * XREFs of PciSetHardwarePowerStatePreamble @ 0x1C0009B00
 * Callers:
 *     PciSetHardwarePowerStateDispatch @ 0x1C00096B4 (PciSetHardwarePowerStateDispatch.c)
 *     PciSetHardwarePowerStatePassive @ 0x1C004C040 (PciSetHardwarePowerStatePassive.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     WPP_RECORDER_SF_DDDDDD @ 0x1C0016958 (WPP_RECORDER_SF_DDDDDD_ea_1C0016958.c)
 *     WPP_RECORDER_SF_DDDD @ 0x1C0017900 (WPP_RECORDER_SF_DDDD.c)
 *     PciKsrIsSameDevice @ 0x1C001F534 (PciKsrIsSameDevice.c)
 */

__int64 __fastcall PciSetHardwarePowerStatePreamble(__int64 a1, int a2, _WORD *a3)
{
  ULONG_PTR v3; // rsi
  unsigned int v4; // ebx
  bool v5; // cf
  __int64 v6; // rbp
  unsigned int v7; // r10d
  char v10; // al
  int v11; // edx
  char v12; // r8
  int v13; // edx
  char v15; // al
  __int64 v16; // r10
  __int64 v17; // r9
  char v18; // [rsp+30h] [rbp-48h]
  __int64 v19; // [rsp+80h] [rbp+8h] BYREF

  v3 = *(unsigned __int8 *)(a1 + 51);
  v4 = 0;
  v5 = (*(_DWORD *)(a1 + 1384) & 0x10000) != 0LL;
  v6 = a2;
  v19 = 0LL;
  v7 = 4096;
  if ( !v5 )
    v7 = 256;
  if ( (int)v3 + 8 <= v7 )
  {
    if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, __int64 *, _DWORD, int))(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL)
                                                                                        + 32LL))(
           *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 32LL) + 8LL),
           *(unsigned int *)(a1 + 28),
           *(unsigned int *)(a1 + 32),
           &v19,
           v3,
           8) != 8 )
      KeBugCheckEx(0xC0u, *(unsigned int *)(a1 + 28), *(unsigned int *)(a1 + 32), v3, 1uLL);
    v10 = v19;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
      WPP_RECORDER_SF_DDDDDD(*(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL), *(_DWORD *)(a1 + 32) & 0x1F, (_DWORD)a3, 11);
    v10 = -1;
    v19 = -1LL;
  }
  if ( v10 == 1 )
  {
    v15 = BYTE4(v19);
    *a3 = WORD2(v19);
    v16 = (v15 & 3u) + 1;
    if ( PciKsrDataCount )
    {
      while ( !(unsigned __int8)PciKsrIsSameDevice(a1, 712LL * v4 + PciKsrData)
           || (*(_BYTE *)(v17 + PciKsrData + 10) & 1) != 0 )
      {
        if ( ++v4 >= PciKsrDataCount )
          goto LABEL_20;
      }
    }
    else
    {
LABEL_20:
      if ( (_DWORD)v6 == 1 && (_DWORD)v16 == 1 )
        v16 = 4LL;
    }
    *(_DWORD *)(a1 + 1084) = v16;
    if ( (unsigned int)(v16 - 1) <= 3 && (unsigned int)(v6 - 1) <= 3 )
      *(_DWORD *)(a1 + 1092) = PciPowerDelayTable[4 * v16 - 5 + v6];
    return 0LL;
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
    {
      v11 = *(_DWORD *)(a1 + 32);
      v12 = v11 & 0x1F;
      v13 = (unsigned __int8)v11 >> 5;
      v18 = v13;
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_DDDD(
        *(_QWORD *)(*(_QWORD *)(a1 + 128) + 856LL),
        v13,
        6,
        30,
        (__int64)&WPP_e68def141b5c380f2afdb1527e9e55aa_Traceguids,
        v12,
        v18,
        1,
        v19);
    }
    return 3221225488LL;
  }
}
