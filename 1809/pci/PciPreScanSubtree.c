/*
 * XREFs of PciPreScanSubtree @ 0x1C0046940
 * Callers:
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 * Callees:
 *     PciSetPowerStateRaw @ 0x1C00072E0 (PciSetPowerStateRaw.c)
 *     WPP_RECORDER_SF_DDDdd @ 0x1C00075D4 (WPP_RECORDER_SF_DDDdd.c)
 *     PciReadHeaderTypeRaw @ 0x1C00076A0 (PciReadHeaderTypeRaw.c)
 *     PciReadConfigRaw @ 0x1C0007BA0 (PciReadConfigRaw.c)
 *     PciSriovBusNumbersRaw @ 0x1C0007CC0 (PciSriovBusNumbersRaw.c)
 *     WPP_RECORDER_SF_DDDiiii @ 0x1C0007F40 (WPP_RECORDER_SF_DDDiiii.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     PciDisableBridgeARIRaw @ 0x1C0016780 (PciDisableBridgeARIRaw.c)
 *     PciWriteCommandRegisterRaw @ 0x1C0016940 (PciWriteCommandRegisterRaw.c)
 *     WPP_RECORDER_SF_DDDDD @ 0x1C001EC64 (WPP_RECORDER_SF_DDDDD_ea_1C001EC64.c)
 *     WPP_RECORDER_SF_DDDi @ 0x1C001F138 (WPP_RECORDER_SF_DDDi.c)
 *     PciPreScanAllocateBridgeRaw @ 0x1C0046580 (PciPreScanAllocateBridgeRaw.c)
 *     PciPreScanNextPopulatedSlot @ 0x1C0046D70 (PciPreScanNextPopulatedSlot.c)
 *     PciPreScanAddChildRequirementsToBridgeRequirements @ 0x1C0046E90 (PciPreScanAddChildRequirementsToBridgeRequirements.c)
 *     PciPreScanIsDeviceCritical @ 0x1C0047240 (PciPreScanIsDeviceCritical.c)
 *     PciPreScanAdjustBridgeRequirements @ 0x1C00472E0 (PciPreScanAdjustBridgeRequirements.c)
 *     PciPreScanReadBridgeWindow @ 0x1C0047454 (PciPreScanReadBridgeWindow.c)
 *     PciPreScanUpdateParent @ 0x1C0047628 (PciPreScanUpdateParent.c)
 */

void __fastcall PciPreScanSubtree(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  __int64 v5; // rbp
  __int64 v7; // rbx
  int v8; // edi
  unsigned __int8 v9; // r13
  __int64 v10; // r8
  __int64 v11; // rdx
  char v12; // r12
  int *v13; // r14
  unsigned int v14; // r8d
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // r9
  int v18; // r15d
  int v19; // r13d
  unsigned int *v20; // r14
  __int64 *v21; // rdi
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // r9
  __int64 v25; // rax
  int v26; // r9d
  int *BridgeRaw; // rax
  __int64 v28; // rax
  int v29; // [rsp+20h] [rbp-E8h]
  int v30; // [rsp+20h] [rbp-E8h]
  int v31; // [rsp+20h] [rbp-E8h]
  unsigned __int8 v32; // [rsp+60h] [rbp-A8h]
  __int64 v33; // [rsp+68h] [rbp-A0h]
  int v34; // [rsp+70h] [rbp-98h] BYREF
  __int64 v35; // [rsp+78h] [rbp-90h]
  __int16 v36[2]; // [rsp+80h] [rbp-88h] BYREF
  __int16 v37; // [rsp+84h] [rbp-84h]
  char v38; // [rsp+89h] [rbp-7Fh]
  char v39; // [rsp+8Ah] [rbp-7Eh]
  char v40; // [rsp+8Bh] [rbp-7Dh]

  v5 = 0LL;
  v32 = a4;
  v7 = a3;
  v35 = a3;
  v8 = 1;
  v33 = a2;
LABEL_2:
  v9 = a5;
  while ( 1 )
  {
    if ( v8 == 1 )
      goto LABEL_4;
    if ( v7 == a3 )
      break;
    v7 = v5;
    v8 = 1;
    v5 = *(_QWORD *)(v5 + 40);
LABEL_4:
    if ( *(_BYTE *)(v7 + 63) > (unsigned __int8)a4 )
    {
      *(_BYTE *)(v7 + 98) = 1;
      v21 = (__int64 *)(a2 + 808);
      v20 = (unsigned int *)(v7 + 68);
      WPP_RECORDER_SF_DDDDD(
        *(_QWORD *)(a2 + 808),
        (unsigned __int8)*(_DWORD *)(v7 + 52) >> 5,
        *(_DWORD *)(v7 + 52) & 0x1F,
        a4,
        v29);
      goto LABEL_25;
    }
    if ( (unsigned __int8)PciPreScanNextPopulatedSlot(a1, v7) )
    {
      v10 = *(unsigned int *)(v7 + 56);
      v11 = *(unsigned int *)(v7 + 72);
      ++*(_BYTE *)(v7 + 98);
      v12 = PciReadHeaderTypeRaw(a1, v11, v10) & 0x7F;
      v13 = 0LL;
      if ( v12 != 1
        || (BridgeRaw = PciPreScanAllocateBridgeRaw(
                          a1,
                          v7,
                          *(_WORD *)(v7 + 60),
                          *(_BYTE *)(v7 + 63),
                          *(_DWORD *)(v7 + 56),
                          0,
                          0,
                          0LL,
                          0LL,
                          0LL),
            a4 = v32,
            v13 = BridgeRaw,
            a2 = v33,
            a3 = v35,
            BridgeRaw) )
      {
        v14 = *(_DWORD *)(v7 + 56);
        v15 = *(_DWORD *)(v7 + 72);
        v34 = 0;
        v16 = PciSetPowerStateRaw(a1, v15, v14, 1, &v34);
        v18 = v34;
        v19 = v16;
        if ( v13 )
          v13[33] = v34;
        WPP_RECORDER_SF_DDDdd(
          *(_QWORD *)(v33 + 808),
          (unsigned __int8)*(_DWORD *)(v7 + 56) >> 5,
          *(_DWORD *)(v7 + 56) & 0x1F,
          v17,
          v30);
        if ( v12 == 1 )
        {
          v5 = v7;
          v7 = (__int64)v13;
          goto LABEL_17;
        }
        if ( !v12 )
        {
          if ( v19 >= 0 )
          {
            if ( v18 != 1 )
            {
              PciReadConfigRaw(a1, *(_DWORD *)(v7 + 72), *(_DWORD *)(v7 + 56), (__int64)v36, 0, 64);
              if ( v36[0] == -32634 && v40 == 12 && v39 == 3 && v38 == 48 )
              {
                PciWriteCommandRegisterRaw(a1, *(unsigned int *)(v7 + 72), *(unsigned int *)(v7 + 56), v37 | 4);
                PciWriteCommandRegisterRaw(a1, *(unsigned int *)(v7 + 72), *(unsigned int *)(v7 + 56), v37);
              }
            }
            *(_BYTE *)(v7 + 137) |= PciPreScanIsDeviceCritical(
                                      a1,
                                      *(unsigned int *)(v7 + 72),
                                      *(unsigned int *)(v7 + 56));
            PciPreScanAddChildRequirementsToBridgeRequirements(
              v7,
              a1,
              *(_DWORD *)(v7 + 72),
              *(_DWORD *)(v7 + 56),
              0,
              *(_QWORD *)(v7 + 104),
              *(_QWORD *)(v33 + 808));
          }
          *(_BYTE *)(v7 + 97) += PciSriovBusNumbersRaw(
                                   a1,
                                   *(unsigned int *)(v7 + 72),
                                   *(unsigned int *)(v7 + 56),
                                   *(unsigned __int8 *)(v7 + 182));
        }
        a4 = v32;
        v9 = a5;
        a2 = v33;
        a3 = v35;
        if ( v18 )
        {
          PciSetPowerStateRaw(a1, *(_DWORD *)(v7 + 72), *(_DWORD *)(v7 + 56), v18, 0LL);
LABEL_17:
          a4 = v32;
          a2 = v33;
          a3 = v35;
          goto LABEL_2;
        }
      }
    }
    else
    {
      v20 = (unsigned int *)(v7 + 68);
      v21 = (__int64 *)(v33 + 808);
      *(_DWORD *)(*(_QWORD *)(v7 + 104) + 76LL) = *(unsigned __int8 *)(v7 + 96);
      *(_BYTE *)(*(_QWORD *)(v7 + 104) + 68LL) = *(_BYTE *)(v7 + 63);
      *(_BYTE *)(*(_QWORD *)(v7 + 104) + 69LL) = *(_BYTE *)(v7 + 63) - 1 + *(_BYTE *)(v7 + 97);
      *(_BYTE *)(*(_QWORD *)(v7 + 104) + 70LL) = *(_BYTE *)(v7 + 97);
      if ( v5 )
        PciPreScanAddChildRequirementsToBridgeRequirements(
          v7,
          a1,
          *v20,
          *(_DWORD *)(v7 + 52),
          1,
          *(_QWORD *)(v5 + 104),
          *v21);
      PciPreScanReadBridgeWindow(v7, a1, *v20, *(_DWORD *)(v7 + 52), *v21);
      WPP_RECORDER_SF_DDDiiii(*v21, *(_DWORD *)(v7 + 52) & 0x1F, v22, v23, v31);
      if ( *(_BYTE *)(v7 + 181) )
      {
        v28 = *(_QWORD *)(v7 + 104);
        ++*(_BYTE *)(v7 + 99);
        ++*(_DWORD *)(v28 + 84);
      }
      PciPreScanAdjustBridgeRequirements(v7, *v21);
LABEL_25:
      v25 = *(_QWORD *)(v7 + 104);
      if ( !*(_QWORD *)(v25 + 96)
        && *(_BYTE *)(v7 + 183)
        && !*(_BYTE *)(v7 + 99)
        && !*(_BYTE *)(v7 + 181)
        && !*(_BYTE *)(v7 + 98) )
      {
        *(_QWORD *)(v25 + 96) = 0x100000LL;
        *(_QWORD *)(*(_QWORD *)(v7 + 104) + 104LL) = 0x100000LL;
        WPP_RECORDER_SF_DDDi(*v21, (unsigned __int8)*(_DWORD *)(v7 + 52) >> 5, *(_DWORD *)(v7 + 52) & 0x1F, v24, v29);
      }
      if ( v5 )
        PciPreScanUpdateParent(a1, v5, v7, v9);
      if ( *(_BYTE *)(v7 + 182) && *(_BYTE *)(v7 + 138) )
        PciDisableBridgeARIRaw(a1, *v20, *(unsigned int *)(v7 + 52));
      v26 = *(_DWORD *)(v7 + 132);
      if ( v26 )
        PciSetPowerStateRaw(a1, *v20, *(_DWORD *)(v7 + 52), v26, 0LL);
      if ( v5 && v9 )
      {
        *(_WORD *)(v7 + 62) = 0;
        *v20 = 0;
        *(_DWORD *)(v7 + 72) = 0;
        *(_BYTE *)(v7 + 64) = 0;
      }
      a4 = v32;
      v8 = 0;
      a2 = v33;
      a3 = v35;
    }
  }
}
