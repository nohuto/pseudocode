/*
 * XREFs of PciPreScanUpdateParent @ 0x1C0045440
 * Callers:
 *     PciPreScanSubtree @ 0x1C00444E0 (PciPreScanSubtree.c)
 * Callees:
 *     PciWriteBusNumsRaw @ 0x1C0015E70 (PciWriteBusNumsRaw.c)
 *     WPP_RECORDER_SF_DDDdddd @ 0x1C001CC84 (WPP_RECORDER_SF_DDDdddd_ea_1C001CC84.c)
 *     PciPreScanAddBridgeWindowRequirements @ 0x1C00454FC (PciPreScanAddBridgeWindowRequirements.c)
 */

void __fastcall PciPreScanUpdateParent(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  char v8; // bp
  _QWORD *v9; // rcx
  char v10; // al
  char *PoolWithTag; // rdi
  char v12; // al
  _QWORD *v13; // rcx
  int v14; // [rsp+20h] [rbp-58h]

  if ( !a3 )
    return;
  if ( !*(_BYTE *)(a4 + 113) )
    PciWriteBusNumsRaw(a1, *(unsigned __int8 *)(a4 + 62), *(unsigned int *)(a4 + 52), 0, 0, 0);
  v8 = 0;
  if ( a5 )
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag(PagedPool, 0x18uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      *(_QWORD *)PoolWithTag = 0LL;
      *((_QWORD *)PoolWithTag + 1) = 0LL;
      *((_QWORD *)PoolWithTag + 2) = 0LL;
      PoolWithTag[20] = *(_BYTE *)(a4 + 62);
      *((_DWORD *)PoolWithTag + 4) = *(_DWORD *)(a4 + 52);
    }
    *(_QWORD *)(a4 + 128) = PoolWithTag;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
      WPP_RECORDER_SF_DDDdddd(
        *(_QWORD *)(a2 + 776),
        *(unsigned __int8 *)(a4 + 87),
        *(unsigned __int8 *)(a4 + 180),
        *(unsigned __int8 *)(a4 + 86),
        v14);
    if ( *(_BYTE *)(a4 + 86)
      || *(_BYTE *)(a4 + 180)
      || *(_BYTE *)(a4 + 87)
      || !*(_BYTE *)(a4 + 183)
      || !*(_DWORD *)(a4 + 176)
      || *(_DWORD *)(a4 + 80) != 6 )
    {
      if ( PoolWithTag )
      {
        v12 = *(_BYTE *)(a4 + 63);
        PoolWithTag[21] = v12;
        PoolWithTag[22] = v12 + *(_BYTE *)(a4 + 85) - 1;
      }
      *(_BYTE *)(a3 + 85) += *(_BYTE *)(a4 + 85);
      *(_BYTE *)(a3 + 87) += *(_BYTE *)(a4 + 87);
      ++*(_BYTE *)(a3 + 84);
      PciPreScanAddBridgeWindowRequirements(a4, a3);
    }
    else
    {
      v8 = 1;
      if ( !PoolWithTag )
        goto LABEL_6;
      *(_WORD *)(PoolWithTag + 21) = 0;
    }
    if ( PoolWithTag )
    {
      v13 = *(_QWORD **)(a2 + 864);
      if ( *v13 != a2 + 856 )
        __fastfail(3u);
      *(_QWORD *)PoolWithTag = a2 + 856;
      *((_QWORD *)PoolWithTag + 1) = v13;
      *v13 = PoolWithTag;
      *(_QWORD *)(a2 + 864) = PoolWithTag;
    }
    goto LABEL_6;
  }
  *(_BYTE *)(a3 + 85) += *(_BYTE *)(a4 + 85);
  *(_BYTE *)(a3 + 87) += *(_BYTE *)(a4 + 87);
  ++*(_BYTE *)(a3 + 84);
  PciPreScanAddBridgeWindowRequirements(a4, a3);
LABEL_6:
  v9 = *(_QWORD **)(a3 + 24);
  if ( *v9 != a3 + 16 )
    __fastfail(3u);
  *(_QWORD *)a4 = a3 + 16;
  *(_QWORD *)(a4 + 8) = v9;
  *v9 = a4;
  *(_QWORD *)(a3 + 24) = a4;
  if ( v8 )
    --*(_BYTE *)(a3 + 86);
  v10 = *(_BYTE *)(a4 + 136);
  *(_BYTE *)(a4 + 120) = v8;
  *(_BYTE *)(a3 + 136) |= v10;
}
