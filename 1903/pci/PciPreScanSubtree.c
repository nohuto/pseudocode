/*
 * XREFs of PciPreScanSubtree @ 0x1C004A2D0
 * Callers:
 *     PciPreScanBus @ 0x1C0049D90 (PciPreScanBus.c)
 * Callees:
 *     PciSetPowerStateRaw @ 0x1C0007530 (PciSetPowerStateRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C0007824 (WPP_RECORDER_SF_DDDdd_ea_1C0007824.c)
 *     PciReadHeaderTypeRaw @ 0x1C00078F0 (PciReadHeaderTypeRaw.c)
 *     PciReadConfigRaw @ 0x1C0007C10 (PciReadConfigRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007D30 (PciSriovBusNumbersRaw.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016AA4 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C0016C80 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C001F864 (WPP_RECORDER_SF_DDDDD_ea_1C001F864.c)
 *     WPP_RECORDER_SF_DDDi @ 0x1C001F994 (WPP_RECORDER_SF_DDDi.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C004A820 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C004A940 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C004AD7C (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C004AE1C (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004B110 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanUpdateParent @ 0x1C004B558 (PciPreScanUpdateParent.c)
 */

char __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int64 BridgeRaw; // rax
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 v9; // rbx
  int v10; // r12d
  unsigned __int8 v11; // bp
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r14
  char v17; // bp
  unsigned int v18; // r8d
  unsigned int v19; // edx
  __int64 v20; // r8
  __int64 v21; // r9
  int v22; // esi
  int v23; // r13d
  int v25; // [rsp+20h] [rbp-D8h]
  unsigned __int8 v26; // [rsp+50h] [rbp-A8h]
  int v27; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v28; // [rsp+58h] [rbp-A0h]
  __int64 v29; // [rsp+60h] [rbp-98h]
  __int64 v30; // [rsp+70h] [rbp-88h] BYREF
  __int64 v31; // [rsp+78h] [rbp-80h]
  __int64 v32; // [rsp+80h] [rbp-78h]
  __int64 v33; // [rsp+88h] [rbp-70h]
  __int64 v34; // [rsp+90h] [rbp-68h]
  __int64 v35; // [rsp+98h] [rbp-60h]
  __int64 v36; // [rsp+A0h] [rbp-58h]
  __int64 v37; // [rsp+A8h] [rbp-50h]

  LOBYTE(BridgeRaw) = 0;
  v30 = 0LL;
  v6 = 0LL;
  v26 = a4;
  v29 = a3;
  v7 = a2;
  v28 = a2;
  v31 = 0LL;
  v9 = a3;
  v32 = 0LL;
  v10 = 1;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0LL;
  v37 = 0LL;
LABEL_2:
  v11 = a5;
  while ( 1 )
  {
    if ( v10 == 1 )
      goto LABEL_6;
    if ( v9 == a3 )
      return BridgeRaw;
    v9 = v6;
    v10 = 1;
    v6 = *(_QWORD *)(v6 + 40);
LABEL_6:
    if ( *(_BYTE *)(v9 + 63) > (unsigned __int8)a4 )
    {
      *(_BYTE *)(v9 + 98) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(v7 + 856),
          (unsigned __int8)*(_DWORD *)(v9 + 52) >> 5,
          *(_DWORD *)(v9 + 52) & 0x1F,
          a4,
          v25);
      goto LABEL_17;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v9) )
    {
      v14 = *(unsigned int *)(v9 + 56);
      v15 = *(unsigned int *)(v9 + 72);
      ++*(_BYTE *)(v9 + 98);
      v16 = 0LL;
      v17 = PciReadHeaderTypeRaw(a1, v15, v14) & 0x7F;
      if ( v17 == 1 )
      {
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v9,
                      *(unsigned __int16 *)(v9 + 60),
                      *(unsigned __int8 *)(v9 + 63),
                      *(_DWORD *)(v9 + 56),
                      0,
                      0LL);
        a4 = v26;
        v16 = BridgeRaw;
        a3 = v29;
        if ( !BridgeRaw )
          goto LABEL_2;
      }
      v18 = *(_DWORD *)(v9 + 56);
      v19 = *(_DWORD *)(v9 + 72);
      v27 = 0;
      LODWORD(BridgeRaw) = PciSetPowerStateRaw(a1, v19, v18, 1, &v27);
      v22 = v27;
      v23 = BridgeRaw;
      if ( v16 )
        *(_DWORD *)(v16 + 116) = v27;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = v27;
        if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
          LOBYTE(BridgeRaw) = WPP_RECORDER_SF_DDDdd(*(_QWORD *)(v28 + 856), *(_DWORD *)(v9 + 56) & 0x1F, v20, v21, v25);
      }
      if ( v17 == 1 )
      {
        v7 = v28;
        v6 = v9;
        a4 = v26;
        v9 = v16;
        a3 = v29;
        goto LABEL_2;
      }
      if ( !v17 )
      {
        if ( v23 >= 0 )
        {
          if ( v22 != 1 )
          {
            PciReadConfigRaw(a1, *(_DWORD *)(v9 + 72), *(_DWORD *)(v9 + 56), (__int64)&v30, 0, 64);
            if ( (_WORD)v30 == 0x8086 && BYTE3(v31) == 12 && BYTE2(v31) == 3 && BYTE1(v31) == 48 )
            {
              PciWriteCommandRegisterRaw(a1, *(unsigned int *)(v9 + 72), *(unsigned int *)(v9 + 56), WORD2(v30) | 4);
              PciWriteCommandRegisterRaw(a1, *(unsigned int *)(v9 + 72), *(unsigned int *)(v9 + 56), SWORD2(v30));
            }
          }
          *(_BYTE *)(v9 + 121) |= PciPreScanIsDeviceCritical(a1, *(unsigned int *)(v9 + 72), *(unsigned int *)(v9 + 56));
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v9,
            a1,
            *(_DWORD *)(v9 + 72),
            *(_DWORD *)(v9 + 56),
            0,
            *(_QWORD *)(v9 + 104),
            *(_QWORD *)(v28 + 856));
        }
        LOBYTE(BridgeRaw) = PciSriovBusNumbersRaw(
                              a1,
                              *(unsigned int *)(v9 + 72),
                              *(unsigned int *)(v9 + 56),
                              *(_BYTE *)(v9 + 134));
        *(_BYTE *)(v9 + 97) += BridgeRaw;
      }
      v11 = a5;
      a4 = v26;
      a3 = v29;
      if ( v22 )
      {
        LOBYTE(BridgeRaw) = PciSetPowerStateRaw(a1, *(_DWORD *)(v9 + 72), *(_DWORD *)(v9 + 56), v22, 0LL);
        a4 = v26;
        a3 = v29;
        v7 = v28;
        goto LABEL_2;
      }
      v7 = v28;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v9 + 104) + 76LL) = *(unsigned __int8 *)(v9 + 96);
      *(_BYTE *)(*(_QWORD *)(v9 + 104) + 68LL) = *(_BYTE *)(v9 + 63);
      *(_BYTE *)(*(_QWORD *)(v9 + 104) + 69LL) = *(_BYTE *)(v9 + 63) - 1 + *(_BYTE *)(v9 + 97);
      *(_BYTE *)(*(_QWORD *)(v9 + 104) + 71LL) = *(_BYTE *)(v9 + 97);
      if ( v6 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v9,
          a1,
          *(_DWORD *)(v9 + 68),
          *(_DWORD *)(v9 + 52),
          1,
          *(_QWORD *)(v6 + 104),
          *(_QWORD *)(v7 + 856));
      if ( *(_BYTE *)(v9 + 133) )
      {
        v12 = *(_QWORD *)(v9 + 104);
        ++*(_BYTE *)(v9 + 99);
        ++*(_DWORD *)(v12 + 84);
      }
      PciPreScanAdjustBridgeRequirements(v9, *(_QWORD *)(v7 + 856));
LABEL_17:
      BridgeRaw = *(_QWORD *)(v9 + 104);
      if ( !*(_QWORD *)(BridgeRaw + 96) )
      {
        if ( *(_BYTE *)(v9 + 135) )
        {
          if ( !*(_BYTE *)(v9 + 99) && !*(_BYTE *)(v9 + 133) && !*(_BYTE *)(v9 + 98) )
          {
            *(_QWORD *)(BridgeRaw + 96) = 0x100000LL;
            BridgeRaw = *(_QWORD *)(v9 + 104);
            *(_QWORD *)(BridgeRaw + 104) = 0x100000LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LOBYTE(BridgeRaw) = BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2);
              if ( !BYTE1(WPP_MAIN_CB.Dpc.SystemArgument2) )
                LOBYTE(BridgeRaw) = WPP_RECORDER_SF_DDDi(
                                      *(_QWORD *)(v7 + 856),
                                      *(_DWORD *)(v9 + 52) & 0x1F,
                                      a3,
                                      a4,
                                      v25);
            }
          }
        }
      }
      if ( v6 )
        LOBYTE(BridgeRaw) = PciPreScanUpdateParent(a1, v6, v9, v11);
      if ( *(_BYTE *)(v9 + 134) && *(_BYTE *)(v9 + 122) )
        LOBYTE(BridgeRaw) = PciDisableBridgeARIRaw(a1, *(unsigned int *)(v9 + 68), *(unsigned int *)(v9 + 52));
      v13 = *(_DWORD *)(v9 + 116);
      if ( v13 )
        LOBYTE(BridgeRaw) = PciSetPowerStateRaw(a1, *(_DWORD *)(v9 + 68), *(_DWORD *)(v9 + 52), v13, 0LL);
      if ( v6 )
      {
        if ( v11 )
        {
          *(_WORD *)(v9 + 62) = 0;
          *(_QWORD *)(v9 + 68) = 0LL;
          *(_BYTE *)(v9 + 64) = 0;
        }
      }
      a4 = v26;
      a3 = v29;
      v10 = 0;
    }
  }
}
