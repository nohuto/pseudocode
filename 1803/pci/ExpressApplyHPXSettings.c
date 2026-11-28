/*
 * XREFs of ExpressApplyHPXSettings @ 0x1C0017C00
 * Callers:
 *     PciApplyHPX @ 0x1C0003670 (PciApplyHPX.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005980 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 */

__int64 __fastcall ExpressApplyHPXSettings(__int64 a1, __int64 a2)
{
  _QWORD *v5; // r10
  __int64 v6; // rax
  unsigned __int16 v7; // cx
  unsigned int v8; // r8d
  __int64 v9; // rcx
  unsigned int v10; // r8d
  __int64 v11; // rcx
  unsigned int v12; // r8d
  __int64 v13; // rcx
  unsigned int v14; // r8d
  __int64 v15; // rcx
  unsigned int v16; // r8d
  __int64 v17; // rcx
  unsigned int v18; // r8d
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int16 v21; // [rsp+40h] [rbp+20h] BYREF
  int v22; // [rsp+50h] [rbp+30h] BYREF
  int v23; // [rsp+58h] [rbp+38h] BYREF

  if ( !a1 )
    return 3221225659LL;
  v5 = *(_QWORD **)(a1 + 8);
  if ( !v5[18] )
    return 3221225659LL;
  if ( (*(_BYTE *)a2 & 4) == 0 )
    return 3221225659LL;
  if ( (*(_BYTE *)(v5[9] + 72LL) & 8) != 0 || (PciSystemWideHackFlags & 0x80u) != 0 )
  {
    v6 = v5[17];
    if ( v6 )
    {
      if ( (*(_BYTE *)(v6 + 588) & 1) == 0 )
        return 3221225659LL;
    }
  }
  v7 = *(_WORD *)(a1 + 112);
  if ( v7 && (v5[168] & 0x100000000000LL) == 0 )
  {
    PciReadDeviceConfig((__int64)v5, &v22, v7 + 8, 4u);
    v8 = *(unsigned __int16 *)(a1 + 112) + 8;
    v9 = *(_QWORD *)(a1 + 8);
    v22 = *(_DWORD *)(a2 + 12) | v22 & *(_DWORD *)(a2 + 8);
    PciWriteDeviceConfig(v9, (__int64)&v22, v8, 4);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int16 *)(a1 + 112) + 12, 4u);
    v10 = *(unsigned __int16 *)(a1 + 112) + 12;
    v11 = *(_QWORD *)(a1 + 8);
    v22 = *(_DWORD *)(a2 + 20) | v22 & *(_DWORD *)(a2 + 16);
    PciWriteDeviceConfig(v11, (__int64)&v22, v10, 4);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int16 *)(a1 + 112) + 20, 4u);
    v12 = *(unsigned __int16 *)(a1 + 112) + 20;
    v13 = *(_QWORD *)(a1 + 8);
    v22 = *(_DWORD *)(a2 + 28) | v22 & *(_DWORD *)(a2 + 24);
    PciWriteDeviceConfig(v13, (__int64)&v22, v12, 4);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int16 *)(a1 + 112) + 24, 4u);
    v14 = *(unsigned __int16 *)(a1 + 112) + 24;
    v15 = *(_QWORD *)(a1 + 8);
    v22 = *(_DWORD *)(a2 + 36) | v22 & *(_DWORD *)(a2 + 32);
    PciWriteDeviceConfig(v15, (__int64)&v22, v14, 4);
    if ( *(_DWORD *)a1 == 7 )
    {
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int16 *)(a1 + 112) + 52, 4u);
      v16 = *(unsigned __int16 *)(a1 + 112) + 52;
      v17 = *(_QWORD *)(a1 + 8);
      v22 = *(_DWORD *)(a2 + 60) | v22 & *(_DWORD *)(a2 + 56);
      PciWriteDeviceConfig(v17, (__int64)&v22, v16, 4);
      PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int16 *)(a1 + 112) + 48, 4u);
      v18 = *(unsigned __int16 *)(a1 + 112) + 48;
      v19 = *(_QWORD *)(a1 + 8);
      v22 = *(_DWORD *)(a2 + 68) | v22 & *(_DWORD *)(a2 + 64);
      PciWriteDeviceConfig(v19, (__int64)&v22, v18, 4);
    }
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v21, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8, 2u);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v23, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 4, 4u);
    v21 = *(_WORD *)(a2 + 44) | v21 & *(_WORD *)(a2 + 40);
    if ( (unsigned __int8)((unsigned __int8)v21 >> 5) > (unsigned __int8)(v23 & 7) )
      v21 = v21 & 0xFF1F | (32 * (v23 & 7));
    PciWriteDeviceConfig(*(_QWORD *)(a1 + 8), (__int64)&v21, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 8, 2);
    PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v22, *(unsigned __int8 *)(*(_QWORD *)(a1 + 8) + 56LL) + 16, 2u);
    v20 = *(_QWORD *)(a1 + 8);
    v22 = *(_DWORD *)(a2 + 52) | v22 & *(_DWORD *)(a2 + 48);
    PciWriteDeviceConfig(v20, (__int64)&v22, *(unsigned __int8 *)(v20 + 56) + 16, 2);
  }
  return 0LL;
}
