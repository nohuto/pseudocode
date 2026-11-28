/*
 * XREFs of PciPreScanSubtree @ 0x1C00448C0
 * Callers:
 *     PciPreScanBus @ 0x1C004F6C8 (PciPreScanBus.c)
 * Callees:
 *     PciFindOrCreateCfgAccessLog @ 0x1C0006540 (PciFindOrCreateCfgAccessLog.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C00066C0 (WPP_RECORDER_SF_DDDdd_ea_1C00066C0.c)
 *     PciReadHeaderTypeRaw @ 0x1C00069D4 (PciReadHeaderTypeRaw.c)
 *     PciSetPowerStateRaw @ 0x1C0007820 (PciSetPowerStateRaw.c)
 *     PciReadConfigRaw @ 0x1C0008820 (PciReadConfigRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C00104A0 (PciSriovBusNumbersRaw.c)
 *     __security_check_cookie @ 0x1C0011640 (__security_check_cookie.c)
 *     PciDisableBridgeARIRaw @ 0x1C001B830 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C001BA04 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C00260AC (WPP_RECORDER_SF_DDDDD_ea_1C00260AC.c)
 *     WPP_RECORDER_SF_DDDi @ 0x1C00261E0 (WPP_RECORDER_SF_DDDi.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0042850 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0044E34 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C0044EE0 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C004DDF8 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanUpdateParent @ 0x1C00560B8 (PciPreScanUpdateParent.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C0056C4C (PciPreScanAdjustBridgeRequirements.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rsi
  __int64 v7; // rbp
  __int64 v8; // rbx
  int v9; // r12d
  unsigned __int8 v10; // r14
  __int64 v11; // rax
  __int64 v12; // rax
  int v13; // r9d
  __int64 v14; // r8
  __int64 v15; // rdx
  __int64 v16; // r14
  char v17; // r15
  __int64 BridgeRaw; // rax
  unsigned int v19; // r8d
  unsigned int v20; // edx
  int v21; // eax
  __int64 v22; // r8
  __int64 v23; // r9
  int v24; // esi
  int v25; // r13d
  int v26; // [rsp+20h] [rbp-D8h]
  unsigned __int8 v27; // [rsp+50h] [rbp-A8h]
  int v28; // [rsp+54h] [rbp-A4h] BYREF
  __int64 v29; // [rsp+58h] [rbp-A0h]
  __int64 v30; // [rsp+60h] [rbp-98h]
  _OWORD v31[4]; // [rsp+70h] [rbp-88h] BYREF

  v29 = a2;
  memset(v31, 0, sizeof(v31));
  v5 = a2;
  v27 = a4;
  v30 = a3;
  v7 = 0LL;
  v8 = a3;
  v9 = 1;
LABEL_2:
  v10 = a5;
  while ( 1 )
  {
    if ( v9 == 1 )
      goto LABEL_6;
    if ( v8 == a3 )
      break;
    v8 = v7;
    v9 = 1;
    v7 = *(_QWORD *)(v7 + 40);
LABEL_6:
    if ( *(_BYTE *)(v8 + 63) > (unsigned __int8)a4 )
    {
      *(_BYTE *)(v8 + 98) = 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
        WPP_RECORDER_SF_DDDDD(
          *(_QWORD *)(v5 + 864),
          (unsigned __int8)*(_DWORD *)(v8 + 52) >> 5,
          *(_DWORD *)(v8 + 52) & 0x1F,
          a4,
          v26);
      goto LABEL_17;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v8) )
    {
      PciFindOrCreateCfgAccessLog(
        *(unsigned __int16 *)(v8 + 60),
        *(_BYTE *)(v8 + 63),
        *(_DWORD *)(v8 + 56) & 0x1F,
        (unsigned __int8)*(_DWORD *)(v8 + 56) >> 5);
      v14 = *(unsigned int *)(v8 + 56);
      v15 = *(unsigned int *)(v8 + 72);
      ++*(_BYTE *)(v8 + 98);
      v16 = 0LL;
      v17 = PciReadHeaderTypeRaw(a1, v15, v14) & 0x7F;
      if ( v17 == 1 )
      {
        BridgeRaw = PciPreScanAllocateBridgeRaw(
                      a1,
                      v8,
                      *(unsigned __int16 *)(v8 + 60),
                      *(unsigned __int8 *)(v8 + 63),
                      *(_DWORD *)(v8 + 56),
                      0,
                      0LL);
        a4 = v27;
        v16 = BridgeRaw;
        a3 = v30;
        if ( !BridgeRaw )
          goto LABEL_2;
      }
      v19 = *(_DWORD *)(v8 + 56);
      v20 = *(_DWORD *)(v8 + 72);
      v28 = 0;
      v21 = PciSetPowerStateRaw(a1, v20, v19, 1, &v28);
      v24 = v28;
      v25 = v21;
      if ( v16 )
        *(_DWORD *)(v16 + 116) = v28;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v24 = v28;
        if ( !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
          WPP_RECORDER_SF_DDDdd(*(_QWORD *)(v29 + 864), *(_DWORD *)(v8 + 56) & 0x1F, v22, v23, v26);
      }
      if ( v17 == 1 )
      {
        v5 = v29;
        v7 = v8;
        a4 = v27;
        v8 = v16;
        a3 = v30;
        goto LABEL_2;
      }
      if ( !v17 )
      {
        if ( v25 >= 0 )
        {
          if ( v24 != 1 )
          {
            PciReadConfigRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), (unsigned __int8 *)v31, 0, 64);
            if ( LOWORD(v31[0]) == 0x8086 && WORD5(v31[0]) == 3075 && BYTE9(v31[0]) == 48 )
            {
              PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), WORD2(v31[0]) | 4);
              PciWriteCommandRegisterRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), SWORD2(v31[0]));
            }
          }
          *(_BYTE *)(v8 + 121) |= PciPreScanIsDeviceCritical(a1, *(unsigned int *)(v8 + 72), *(unsigned int *)(v8 + 56));
          PciPreScanAddChildRequirementsToBridgeRequirements(
            v8,
            a1,
            *(_DWORD *)(v8 + 72),
            *(_DWORD *)(v8 + 56),
            0,
            *(_QWORD *)(v8 + 104),
            *(_QWORD *)(v29 + 864));
        }
        *(_BYTE *)(v8 + 97) += PciSriovBusNumbersRaw(
                                 a1,
                                 *(_DWORD *)(v8 + 72),
                                 *(_DWORD *)(v8 + 56),
                                 *(_BYTE *)(v8 + 134));
      }
      v10 = a5;
      a4 = v27;
      a3 = v30;
      if ( v24 )
      {
        PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 72), *(_DWORD *)(v8 + 56), v24, 0LL);
        a4 = v27;
        a3 = v30;
      }
      v5 = v29;
    }
    else
    {
      *(_DWORD *)(*(_QWORD *)(v8 + 104) + 76LL) = *(unsigned __int8 *)(v8 + 96);
      *(_BYTE *)(*(_QWORD *)(v8 + 104) + 68LL) = *(_BYTE *)(v8 + 63);
      *(_BYTE *)(*(_QWORD *)(v8 + 104) + 69LL) = *(_BYTE *)(v8 + 63) - 1 + *(_BYTE *)(v8 + 97);
      *(_BYTE *)(*(_QWORD *)(v8 + 104) + 71LL) = *(_BYTE *)(v8 + 97);
      if ( v7 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v8,
          a1,
          *(_DWORD *)(v8 + 68),
          *(_DWORD *)(v8 + 52),
          1,
          *(_QWORD *)(v7 + 104),
          *(_QWORD *)(v5 + 864));
      if ( *(_BYTE *)(v8 + 133) )
      {
        v11 = *(_QWORD *)(v8 + 104);
        ++*(_BYTE *)(v8 + 99);
        ++*(_DWORD *)(v11 + 84);
      }
      PciPreScanAdjustBridgeRequirements(v8, *(_QWORD *)(v5 + 864));
LABEL_17:
      v12 = *(_QWORD *)(v8 + 104);
      if ( !*(_QWORD *)(v12 + 112) )
      {
        if ( *(_BYTE *)(v8 + 135) )
        {
          if ( !*(_BYTE *)(v8 + 99) && !*(_BYTE *)(v8 + 133) && !*(_BYTE *)(v8 + 98) )
          {
            *(_QWORD *)(v12 + 112) = 0x100000LL;
            *(_QWORD *)(*(_QWORD *)(v8 + 104) + 120LL) = 0x100000LL;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && !BYTE5(WPP_MAIN_CB.Dpc.SystemArgument2) )
            {
              WPP_RECORDER_SF_DDDi(*(_QWORD *)(v5 + 864), *(_DWORD *)(v8 + 52) & 0x1F, a3, a4, v26);
            }
          }
        }
      }
      if ( v7 )
        PciPreScanUpdateParent(a1, v7, v8, v10);
      if ( *(_BYTE *)(v8 + 134) && *(_BYTE *)(v8 + 122) )
        PciDisableBridgeARIRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52));
      v13 = *(_DWORD *)(v8 + 116);
      if ( v13 )
        PciSetPowerStateRaw(a1, *(_DWORD *)(v8 + 68), *(_DWORD *)(v8 + 52), v13, 0LL);
      if ( v7 )
      {
        if ( v10 )
        {
          *(_WORD *)(v8 + 62) = 0;
          *(_QWORD *)(v8 + 68) = 0LL;
          *(_BYTE *)(v8 + 64) = 0;
        }
      }
      a4 = v27;
      a3 = v30;
      v9 = 0;
    }
  }
}
