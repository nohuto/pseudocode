/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C003AE50
 * Callers:
 *     PciAddDevice @ 0x1C0038CB0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciQueryBridgeInterface @ 0x1C0038C40 (PciQueryBridgeInterface.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C0039DBC (PciBridgeGetDefaultRequirements.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C003AABC (ExpressProcessNewVirtualBridge.c)
 *     PciFpbFdoInitializeNode @ 0x1C005BE88 (PciFpbFdoInitializeNode.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  char *PoolWithTag; // rax
  __int64 v5; // rdi
  int BridgeInterface; // ebx
  int v7; // edx
  int v8; // ecx
  int v9; // ecx
  unsigned int v10; // edx
  __int64 v11; // r8
  int v12; // ecx
  __int64 v13; // rax
  __int64 v14; // rcx
  int v15; // edx
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rax
  int v23; // ecx
  __int64 v24; // rdx
  int v25; // ecx
  int v26; // ecx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  __int64 v33; // rcx
  char v35; // [rsp+30h] [rbp-D0h] BYREF
  char v36; // [rsp+31h] [rbp-CFh] BYREF
  _BYTE v37[14]; // [rsp+32h] [rbp-CEh] BYREF
  _OWORD v38[89]; // [rsp+40h] [rbp-C0h] BYREF

  memset(v38, 0, 0x588uLL);
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x3D8uLL, 0x42696350u);
  *(_QWORD *)(a1 + 144) = PoolWithTag;
  v5 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    BridgeInterface = -1073741670;
    goto LABEL_50;
  }
  memset(PoolWithTag + 12, 0, 0x3CCuLL);
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 8) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 104), a2, &v36, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), *(_DWORD *)(v5 + 8), v37, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 104LL), *(_DWORD *)(v5 + 8), &v35, 0xEu, 1u);
  v35 &= ~0x80u;
  if ( (unsigned __int8)(v35 - 1) > 1u )
    goto LABEL_48;
  *(_BYTE *)(v5 + 12) = v35;
  BridgeInterface = PciQueryBridgeInterface(*(__int64 **)(a1 + 144), (__int64)v38);
  if ( BridgeInterface < 0 )
    goto LABEL_49;
  *(_QWORD *)(v5 + 952) = *((_QWORD *)&v38[0] + 1);
  *(_DWORD *)(v5 + 916) ^= (*(_DWORD *)(v5 + 916) ^ (4 * DWORD2(v38[22]))) & 4;
  v7 = *(_DWORD *)(v5 + 916) ^ (BYTE8(v38[22]) ^ (unsigned __int8)*(_DWORD *)(v5 + 916)) & 2;
  *(_DWORD *)(v5 + 916) = v7;
  v8 = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(DWORD2(v38[22]) >> 2)) & 1;
  *(_DWORD *)(v5 + 916) = v8;
  *(_DWORD *)(v5 + 916) = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(DWORD2(v38[22]) >> 22)) & 8;
  if ( (WORD4(v38[22]) & 0x800) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFDFuLL);
  if ( (DWORD2(v38[22]) & 0x20000) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x400000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFBFFFFFuLL);
  *(_OWORD *)(v5 + 16) = *(_OWORD *)((char *)&v38[9] + 8);
  *(_OWORD *)(v5 + 32) = *(_OWORD *)((char *)&v38[10] + 8);
  *(_OWORD *)(v5 + 48) = *(_OWORD *)((char *)&v38[11] + 8);
  *(_OWORD *)(v5 + 64) = *(_OWORD *)((char *)&v38[12] + 8);
  *(_OWORD *)(v5 + 80) = *(_OWORD *)((char *)&v38[13] + 8);
  *(_OWORD *)(v5 + 96) = *(_OWORD *)((char *)&v38[14] + 8);
  *(_OWORD *)(v5 + 112) = *(_OWORD *)((char *)&v38[15] + 8);
  *(_OWORD *)(v5 + 128) = *(_OWORD *)((char *)&v38[16] + 8);
  *(_OWORD *)(v5 + 144) = *(_OWORD *)((char *)&v38[17] + 8);
  *(_OWORD *)(v5 + 160) = *(_OWORD *)((char *)&v38[18] + 8);
  *(_OWORD *)(v5 + 656) = v38[2];
  *(_OWORD *)(v5 + 672) = v38[3];
  *(_OWORD *)(v5 + 688) = v38[4];
  *(_OWORD *)(v5 + 704) = v38[5];
  *(_OWORD *)(v5 + 720) = v38[6];
  *(_OWORD *)(v5 + 736) = v38[7];
  *(_OWORD *)(v5 + 752) = v38[8];
  *(_QWORD *)(v5 + 768) = *(_QWORD *)&v38[9];
  *(_WORD *)(v5 + 924) = WORD4(v38[19]);
  v9 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v38[22]) >> 2)) & 0x2000;
  *(_DWORD *)(v5 + 920) = v9;
  *(_DWORD *)(v5 + 920) = v9 ^ (DWORD2(v38[22]) ^ v9) & 0x1000000;
  v10 = DWORD2(v38[22]);
  *(_DWORD *)(a1 + 744) = DWORD2(v38[83]);
  if ( (v10 & 0x4000000) != 0 )
  {
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x2000000000uLL);
    v10 = DWORD2(v38[22]);
  }
  if ( (v10 & 8) == 0 )
  {
LABEL_48:
    BridgeInterface = -1073741808;
    goto LABEL_49;
  }
  v11 = *(_QWORD *)(a1 + 104);
  v12 = (unsigned __int16)(*(_DWORD *)(v11 + 292) >> 8) << 8;
  *(_DWORD *)(a1 + 292) = v12 | BYTE5(v38[20]);
  *(_DWORD *)(a1 + 296) = v12 | BYTE6(v38[20]);
  if ( (v10 & 0x10) != 0 || (v13 = *(_QWORD *)(v11 + 144)) != 0 && (*(_DWORD *)(v13 + 920) & 0x10) != 0 )
  {
    *(_DWORD *)(v5 + 920) |= 0x10u;
    v10 = DWORD2(v38[22]);
  }
  if ( (v10 & 0x20) != 0
    || (v14 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL)) != 0 && (*(_DWORD *)(v14 + 920) & 0x20) != 0 )
  {
    *(_DWORD *)(v5 + 920) |= 0x20u;
    v10 = DWORD2(v38[22]);
  }
  v15 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (v10 >> 1)) & 0x40;
  *(_DWORD *)(v5 + 920) = v15;
  v16 = ((unsigned __int8)v15 ^ (unsigned __int8)(DWORD2(v38[22]) >> 1)) & 0x80 ^ v15;
  *(_DWORD *)(v5 + 920) = v16;
  *(_DWORD *)(v5 + 920) = v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(DWORD2(v38[22]) >> 2)) & 0x1000;
  if ( (BYTE8(v38[22]) & 0x40) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x10uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 728), 0xFFFFFFFFFFFFFFEFuLL);
  v17 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v38[22]) >> 2)) & 0x4000;
  *(_DWORD *)(v5 + 920) = v17;
  if ( LOWORD(v38[20]) )
  {
    *(_DWORD *)(v5 + 920) = v17 | 0x800000;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 728), 0x20000000uLL);
  }
  else
  {
    v18 = *(_QWORD *)(a1 + 104);
    if ( v18 )
    {
      v19 = *(_QWORD *)(v18 + 144);
      if ( v19 )
        *(_DWORD *)(v5 + 920) = v17 ^ (v17 ^ *(_DWORD *)(v19 + 920)) & 0x800000;
    }
  }
  *(_DWORD *)(a1 + 740) = v38[21];
  *(_QWORD *)(v5 + 960) = *(_QWORD *)&v38[87];
  *(_QWORD *)(a1 + 936) = *((_QWORD *)&v38[21] + 1);
  v20 = *(_QWORD *)(a1 + 144) + 496LL;
  *(_BYTE *)(v20 + 64) = 0;
  *(_BYTE *)v20 = 0;
  *(_BYTE *)(v20 + 32) = 0;
  *(_QWORD *)(v20 + 72) = 0LL;
  *(_QWORD *)(v20 + 8) = 0LL;
  *(_QWORD *)(v20 + 40) = 0LL;
  *(_QWORD *)(v20 + 80) = 1LL;
  *(_QWORD *)(v20 + 16) = 1LL;
  *(_QWORD *)(v20 + 48) = 1LL;
  *(_QWORD *)(v20 + 88) = 0LL;
  *(_QWORD *)(v20 + 24) = 0LL;
  *(_QWORD *)(v20 + 56) = 0LL;
  v21 = *(_QWORD *)(a1 + 104);
  v22 = *(_QWORD *)(v21 + 144);
  if ( !v22 || (*(_DWORD *)(v22 + 920) & 0x8000) != 0 && *(_DWORD *)(v21 + 288) == 3 )
  {
    v23 = *(_DWORD *)(v5 + 920) | 0x8000;
    *(_DWORD *)(v5 + 920) = v23;
    v24 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 144LL);
    if ( v24 )
    {
      if ( (*(_DWORD *)(v24 + 920) & 0x10000) != 0 )
        goto LABEL_37;
    }
    if ( !*(_BYTE *)(v5 + 925) )
    {
LABEL_42:
      *(_DWORD *)(v5 + 920) ^= (*(_DWORD *)(v5 + 920) ^ (DWORD2(v38[22]) >> 1)) & 0x400000;
      *(_QWORD *)(v5 + 936) = *((_QWORD *)&v38[85] + 1);
      *(_QWORD *)(v5 + 944) = *(_QWORD *)&v38[86];
      if ( (DWORD2(v38[22]) & 0x4000000) == 0 && *(_QWORD *)&v38[22] )
        PciFpbFdoInitializeNode(a1);
      if ( (*(_DWORD *)(a1 + 1184) & 1) == 0 )
        PciBridgeGetDefaultRequirements(v5, v5 + 176, v5 + 336);
      v33 = *((_QWORD *)&v38[0] + 1);
      goto LABEL_51;
    }
    if ( HIDWORD(v38[20]) == 4 )
LABEL_37:
      *(_DWORD *)(v5 + 920) = v23 | 0x10000;
  }
  if ( !*(_BYTE *)(v5 + 925) || !*(_DWORD *)(*(_QWORD *)(a1 + 136) + 72LL) && (PciSystemWideHackFlags & 0x80u) == 0 )
    goto LABEL_42;
  v25 = *(_DWORD *)(v5 + 920) ^ (*(_DWORD *)(v5 + 920) ^ (DWORD2(v38[22]) >> 1)) & 0x100;
  *(_DWORD *)(v5 + 920) = v25;
  v26 = ((unsigned __int16)v25 ^ (unsigned __int16)(DWORD2(v38[22]) >> 1)) & 0x200 ^ v25;
  *(_DWORD *)(v5 + 920) = v26;
  v27 = ((unsigned __int16)v26 ^ (unsigned __int16)(DWORD2(v38[22]) >> 2)) & 0x400 ^ v26;
  *(_DWORD *)(v5 + 920) = v27;
  v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v38[22]) >> 2)) & 0x800 ^ v27;
  *(_DWORD *)(v5 + 920) = v28;
  v29 = (v28 ^ (DWORD2(v38[22]) >> 1)) & 0x20000 ^ v28;
  *(_DWORD *)(v5 + 920) = v29;
  v30 = (v29 ^ (DWORD2(v38[22]) >> 1)) & 0x40000 ^ v29;
  *(_DWORD *)(v5 + 920) = v30;
  v31 = (v30 ^ (DWORD2(v38[22]) >> 1)) & 0x80000 ^ v30;
  *(_DWORD *)(v5 + 920) = v31;
  v32 = (v31 ^ (DWORD2(v38[22]) >> 1)) & 0x100000 ^ v31;
  *(_DWORD *)(v5 + 920) = v32;
  *(_DWORD *)(v5 + 920) = v32 ^ (v32 ^ (DWORD2(v38[22]) >> 1)) & 0x200000;
  *(_QWORD *)(v5 + 968) = *((_QWORD *)&v38[87] + 1);
  *(_QWORD *)(v5 + 976) = *(_QWORD *)&v38[88];
  BridgeInterface = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v38, (_QWORD *)(v5 + 928));
  if ( BridgeInterface >= 0 )
    goto LABEL_42;
LABEL_49:
  ExFreePoolWithTag((PVOID)v5, 0x42696350u);
  *(_QWORD *)(a1 + 144) = 0LL;
LABEL_50:
  v33 = *((_QWORD *)&v38[0] + 1);
  if ( *((_QWORD *)&v38[0] + 1) )
LABEL_51:
    (*((void (__fastcall **)(__int64))&v38[1] + 1))(v33);
  return (unsigned int)BridgeInterface;
}
