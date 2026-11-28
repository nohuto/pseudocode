/*
 * XREFs of PciMarkHiberPhase @ 0x1C00134E0
 * Callers:
 *     <none>
 * Callees:
 *     PciNextBusInSegment @ 0x1C0003B80 (PciNextBusInSegment.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     PciFpbPdoMarkHiberPhase @ 0x1C00198C0 (PciFpbPdoMarkHiberPhase.c)
 */

void PciMarkHiberPhase()
{
  PVOID *i; // rbx
  _QWORD *v1; // rsi
  _QWORD *v2; // rbp
  void *v3; // r15
  void *v4; // r14
  _QWORD *BusInSegment; // rdi
  void *v6; // r8
  void *v7; // r8
  ULONG_PTR v8; // r9
  _QWORD *v9; // rbx
  __int64 j; // rbx
  _QWORD *v11; // rax
  void *v12; // r8
  void *v13; // r8
  void *v14; // r8
  __int64 v15; // rax
  void *v16; // r8
  void *v17; // r8
  void *v18; // r8
  ULONG_PTR v19; // r9
  __int64 v20; // rcx
  void (__fastcall *v21)(_QWORD); // rax

  if ( LODWORD(WPP_MAIN_CB.DeviceQueue.Lock) )
    PoSetHiberRange(
      0LL,
      0x10000u,
      *(PVOID *)&WPP_MAIN_CB.DeviceQueue.32,
      12LL * LODWORD(WPP_MAIN_CB.DeviceQueue.Lock),
      0x70696350u);
  for ( i = (PVOID *)PciEarlyRestoreList; i != &PciEarlyRestoreList; i = (PVOID *)*i )
    PoSetHiberRange(0LL, 0x10000u, i, 0x20uLL, 0x70696350u);
  v1 = PciSegmentList;
  v2 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  if ( PciSegmentList )
  {
    do
    {
      PoSetHiberRange(0LL, 0x10000u, v1, 0x58uLL, 0x73696350u);
      BusInSegment = (_QWORD *)v1[2];
      if ( !BusInSegment )
        goto LABEL_39;
      do
      {
        PoSetHiberRange(0LL, 0x10000u, BusInSegment, 0x4B8uLL, 0x62696350u);
        v6 = (void *)BusInSegment[12];
        if ( v6 )
        {
          PoSetHiberRange(0LL, 0x10000u, v6, 0x2D8uLL, 0x62696350u);
          v9 = *(_QWORD **)(BusInSegment[12] + 672LL);
          if ( !v9 )
            goto LABEL_14;
          PoSetHiberRange(0LL, 0x10000u, v9, 0x640uLL, 0x62696350u);
          if ( **(_DWORD **)(BusInSegment[12] + 672LL) != 5 )
            goto LABEL_14;
          v7 = (void *)v9[165];
          v8 = 32LL;
        }
        else
        {
          v7 = (void *)BusInSegment[11];
          v8 = 1592LL;
        }
        PoSetHiberRange(0LL, 0x10000u, v7, v8, 0x62696350u);
LABEL_14:
        for ( j = BusInSegment[13]; j; j = *(_QWORD *)(j + 88) )
        {
          PoSetHiberRange(0LL, 0x10000u, (PVOID)j, 0x6C0uLL, 0x64696350u);
          v11 = *(_QWORD **)(j + 72);
          if ( v2 != v11 )
          {
            PoSetHiberRange(0LL, 0x10000u, v11, 0x638uLL, 0x64696350u);
            v2 = *(_QWORD **)(j + 72);
            v11 = v2;
          }
          v12 = (void *)v11[4];
          if ( v3 != v12 )
          {
            PoSetHiberRange(0LL, 0x10000u, v12, 0x58uLL, 0x64696350u);
            v3 = *(void **)(*(_QWORD *)(j + 72) + 32LL);
          }
          v13 = *(void **)(j + 1360);
          if ( v4 != v13 )
          {
            PoSetHiberRange(0LL, 0x10000u, v13, 0x18uLL, 0x64696350u);
            v4 = *(void **)(j + 1360);
          }
          v14 = *(void **)(j + 136);
          if ( !v14 )
          {
            v18 = *(void **)(j + 128);
            if ( !v18 )
              goto LABEL_31;
            v19 = 80LL;
            goto LABEL_30;
          }
          PoSetHiberRange(0LL, 0x10000u, v14, 0x680uLL, 0x64696350u);
          v15 = *(_QWORD *)(j + 136);
          v16 = *(void **)(v15 + 72);
          if ( v16 )
          {
            PoSetHiberRange(0LL, 0x10000u, v16, 0x28uLL, 0x64696350u);
            v15 = *(_QWORD *)(j + 136);
          }
          v17 = *(void **)(v15 + 1560);
          if ( v17 )
          {
            PoSetHiberRange(0LL, 0x10000u, v17, 2LL * ((*(_WORD *)(v15 + 1550) & 0x7FFu) + 1), 0x64696350u);
            v15 = *(_QWORD *)(j + 136);
          }
          v18 = *(void **)(v15 + 1648);
          if ( v18 )
          {
            v19 = *(unsigned int *)(v15 + 1644);
LABEL_30:
            PoSetHiberRange(0LL, 0x10000u, v18, v19, 0x64696350u);
          }
LABEL_31:
          if ( (*(_DWORD *)(j + 1548) & 1) != 0 )
            PciFpbPdoMarkHiberPhase(j + 1496);
        }
        if ( !BusInSegment[12] )
        {
          v20 = *(_QWORD *)(BusInSegment[11] + 32LL);
          v21 = *(void (__fastcall **)(_QWORD))(v20 + 80);
          if ( v21 )
            v21(*(_QWORD *)(v20 + 8));
        }
        BusInSegment = (_QWORD *)PciNextBusInSegment(BusInSegment);
      }
      while ( BusInSegment );
LABEL_39:
      v1 = (_QWORD *)*v1;
    }
    while ( v1 );
  }
}
