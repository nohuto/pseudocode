/*
 * XREFs of ExpressRootPortAerInterruptRoutine @ 0x1C001E654
 * Callers:
 *     ExpressRootPortInterruptRoutine @ 0x1C001F020 (ExpressRootPortInterruptRoutine.c)
 * Callees:
 *     PciWriteSlotConfig @ 0x1C0001CE8 (PciWriteSlotConfig.c)
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciWriteDeviceConfig @ 0x1C0004C50 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     ExpressRootPortFindErrorDevice @ 0x1C001EC58 (ExpressRootPortFindErrorDevice.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001ECE0 (ExpressRootPortInitWheaErrorPacket.c)
 */

void __fastcall ExpressRootPortAerInterruptRoutine(__int64 a1, _BYTE *a2, _BYTE *a3)
{
  unsigned int *v5; // rdx
  __int64 v6; // r10
  unsigned __int16 v7; // r9
  _DWORD *v8; // rbx
  unsigned int *v9; // r15
  unsigned int v10; // ebx
  unsigned int *v11; // rax
  int v12; // r9d
  unsigned int v13; // ebx
  __int64 v14; // r8
  unsigned __int8 v15; // al
  _DWORD *v16; // rbp
  __int64 ErrorDevice; // rax
  __int64 v18; // rsi
  __int64 v19; // rax
  int v20; // ecx
  unsigned __int16 v21; // cx
  unsigned int v22; // r9d
  __int64 v23; // rax
  __int64 v24; // r14
  __int64 ErrorSource; // rax

  *a2 = 0;
  v5 = *(unsigned int **)(a1 + 8);
  *a3 = 0;
  v6 = *(_QWORD *)(*(_QWORD *)v5 + 104LL);
  if ( (*(_BYTE *)(v6 + 728) & 0x10) == 0 )
    return;
  v7 = *(_WORD *)(a1 + 82);
  if ( !v7 )
    return;
  if ( (*(_BYTE *)(*(_QWORD *)(*(_QWORD *)v5 + 136LL) + 72LL) & 8) == 0 && (PciSystemWideHackFlags & 0x80u) == 0 )
    return;
  v8 = (_DWORD *)(a1 + 1608);
  PciReadSlotConfig(v6, v5[2], (void *)(a1 + 1608), v7 + 44, 4u);
  v9 = (unsigned int *)(a1 + 1612);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1612),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( (*v8 & 7) == 0 )
    return;
  v10 = *v9;
  if ( (*v9 & 0x7FFFFFF) == 0 )
    return;
  v11 = *(unsigned int **)(a1 + 8);
  v12 = *(unsigned __int16 *)(a1 + 82);
  *a2 = 1;
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v11 + 104LL), v11[2], (void *)(a1 + 1616), v12 + 52, 4u);
  if ( (v10 & 0xC) != 0 )
  {
    v14 = (32 * (*(_WORD *)(a1 + 1618) & 7)) | (*(unsigned __int16 *)(a1 + 1618) >> 3) & 0x1Fu;
    v15 = *(_BYTE *)(a1 + 1619);
    v13 = (v10 >> 6) & 1;
  }
  else
  {
    if ( (v10 & 3) == 0 )
      return;
    v13 = 2;
    v14 = (32 * (*(_WORD *)(a1 + 1616) & 7)) | (unsigned int)((unsigned __int8)*(_WORD *)(a1 + 1616) >> 3);
    v15 = *(_BYTE *)(a1 + 1617);
  }
  v16 = 0LL;
  ErrorDevice = ExpressRootPortFindErrorDevice(*(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL), v15, v14);
  v18 = ErrorDevice;
  if ( ErrorDevice )
  {
    v16 = (_DWORD *)(*(_QWORD *)(ErrorDevice + 184) + 116LL);
    memset(v16, 0, 0x4CuLL);
    v19 = *(_QWORD *)(v18 + 184);
    v20 = *(_DWORD *)v19;
    if ( *(int *)v19 < 0 )
      goto LABEL_20;
    if ( v20 > 1 )
    {
      if ( v20 <= 3 )
        goto LABEL_20;
      if ( v20 > 6 )
      {
        if ( v20 == 7 )
        {
          v21 = *(_WORD *)(v19 + 112);
          if ( !v21 )
          {
LABEL_20:
            v23 = *(_QWORD *)(v18 + 184);
            if ( *(_WORD *)(v23 + 112) && !v13 && v16[1] == 0x4000 )
              v13 = 2;
            if ( *(_DWORD *)(a1 + 132) == 1 )
            {
              v24 = v23 + 288;
              if ( v23 != -288 )
              {
                *(_DWORD *)(v23 + 376) = *(_DWORD *)v23;
                ExpressRootPortInitWheaErrorPacket(v18, v24, v16, v13);
                ErrorSource = WheaGetErrorSource(*(unsigned int *)(v24 + 24));
                PshedRetrieveErrorInfo(v24, ErrorSource);
                WheaReportHwError(v24);
              }
            }
            goto LABEL_27;
          }
          v22 = 76;
LABEL_19:
          PciReadDeviceConfig(*(_QWORD *)(v19 + 8), v16, v21, v22);
          goto LABEL_20;
        }
        if ( v20 > 10 )
          goto LABEL_20;
      }
    }
    v21 = *(_WORD *)(v19 + 112);
    if ( !v21 )
      goto LABEL_20;
    v22 = 44;
    goto LABEL_19;
  }
LABEL_27:
  *v9 = 0x7FFFFFFF;
  PciWriteSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    a1 + 1612,
    *(unsigned __int16 *)(a1 + 82) + 48,
    4);
  PciReadSlotConfig(
    *(_QWORD *)(**(_QWORD **)(a1 + 8) + 104LL),
    *(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL),
    (void *)(a1 + 1612),
    *(unsigned __int16 *)(a1 + 82) + 48,
    4u);
  if ( v18 )
  {
    if ( *(_WORD *)(*(_QWORD *)(v18 + 184) + 112LL) )
    {
      v16[1] = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
        (__int64)(v16 + 1),
        *(unsigned __int16 *)(*(_QWORD *)(v18 + 184) + 112LL) + 4,
        4);
      v16[1] = 0;
      v16[4] = -1;
      PciWriteDeviceConfig(
        *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
        (__int64)(v16 + 4),
        *(unsigned __int16 *)(*(_QWORD *)(v18 + 184) + 112LL) + 16,
        4);
      v16[4] = 0;
    }
  }
}
