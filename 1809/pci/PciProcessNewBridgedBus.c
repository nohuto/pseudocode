/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C0040F40
 * Callers:
 *     PciAddDevice @ 0x1C00427B0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0041624 (ExpressProcessNewVirtualBridge.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C0042580 (PciBridgeGetDefaultRequirements.c)
 *     PciSendPnpIrp @ 0x1C0043370 (PciSendPnpIrp.c)
 *     PciFpbFdopInitializeNode @ 0x1C005A148 (PciFpbFdopInitializeNode.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  char *PoolWithTag; // rax
  char *v5; // rdi
  __int64 *v6; // rcx
  __int64 v7; // rcx
  int v8; // r14d
  int v9; // edx
  int v10; // ecx
  int v11; // ecx
  unsigned int v12; // edx
  __int64 v13; // r8
  int v14; // ecx
  __int64 v15; // rax
  __int64 v16; // rcx
  int v17; // edx
  int v18; // edx
  int v19; // ecx
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rax
  int v25; // ecx
  __int64 v26; // rdx
  int v27; // ecx
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  __int64 v35; // rcx
  char v37; // [rsp+30h] [rbp-D0h] BYREF
  char v38; // [rsp+31h] [rbp-CFh] BYREF
  char v39[6]; // [rsp+32h] [rbp-CEh] BYREF
  __int16 v40; // [rsp+38h] [rbp-C8h] BYREF
  GUID *v41; // [rsp+40h] [rbp-C0h]
  int v42; // [rsp+48h] [rbp-B8h]
  _OWORD *v43; // [rsp+50h] [rbp-B0h]
  __int64 v44; // [rsp+58h] [rbp-A8h]
  _OWORD v45[84]; // [rsp+80h] [rbp-80h] BYREF

  memset(v45, 0, sizeof(v45));
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2D8uLL, 0x42696350u);
  *(_QWORD *)(a1 + 96) = PoolWithTag;
  v5 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_54;
  }
  memset(PoolWithTag, 0, 0x2D8uLL);
  *(_QWORD *)v5 = a1;
  *((_DWORD *)v5 + 2) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 56), a2, &v38, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), v39, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *((_DWORD *)v5 + 2), &v37, 0xEu, 1u);
  v37 &= ~0x80u;
  if ( (unsigned __int8)(v37 - 1) > 1u )
    goto LABEL_52;
  v5[12] = v37;
  v6 = *(__int64 **)(a1 + 96);
  v41 = &GUID_PCI_BRIDGE_INTERFACE;
  v40 = 2075;
  v42 = 132416;
  v7 = *v6;
  v43 = v45;
  v44 = 0LL;
  v8 = PciSendPnpIrp(*(_QWORD *)(v7 + 232), &v40);
  if ( v8 < 0 )
  {
LABEL_53:
    ExFreePoolWithTag(v5, 0x42696350u);
    *(_QWORD *)(a1 + 96) = 0LL;
LABEL_54:
    v35 = *((_QWORD *)&v45[0] + 1);
    if ( !*((_QWORD *)&v45[0] + 1) )
      return (unsigned int)v8;
    goto LABEL_32;
  }
  *((_QWORD *)v5 + 87) = *((_QWORD *)&v45[0] + 1);
  *((_DWORD *)v5 + 165) ^= (*((_DWORD *)v5 + 165) ^ (4 * DWORD2(v45[18]))) & 4;
  v9 = *((_DWORD *)v5 + 165) ^ (BYTE8(v45[18]) ^ (unsigned __int8)*((_DWORD *)v5 + 165)) & 2;
  *((_DWORD *)v5 + 165) = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v45[18]) >> 2)) & 1;
  *((_DWORD *)v5 + 165) = v10;
  *((_DWORD *)v5 + 165) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(DWORD2(v45[18]) >> 22)) & 8;
  if ( (WORD4(v45[18]) & 0x800) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x20uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFFFDFuLL);
  if ( (DWORD2(v45[18]) & 0x20000) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x400000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFBFFFFFuLL);
  *((_OWORD *)v5 + 1) = *(_OWORD *)((char *)&v45[9] + 8);
  *((_OWORD *)v5 + 2) = *(_OWORD *)((char *)&v45[10] + 8);
  *((_OWORD *)v5 + 3) = *(_OWORD *)((char *)&v45[11] + 8);
  *((_OWORD *)v5 + 4) = *(_OWORD *)((char *)&v45[12] + 8);
  *((_OWORD *)v5 + 5) = *(_OWORD *)((char *)&v45[13] + 8);
  *((_OWORD *)v5 + 6) = *(_OWORD *)((char *)&v45[14] + 8);
  *((_OWORD *)v5 + 25) = v45[2];
  *((_OWORD *)v5 + 26) = v45[3];
  *((_OWORD *)v5 + 27) = v45[4];
  *((_OWORD *)v5 + 28) = v45[5];
  *((_OWORD *)v5 + 29) = v45[6];
  *((_OWORD *)v5 + 30) = v45[7];
  *((_OWORD *)v5 + 31) = v45[8];
  *((_QWORD *)v5 + 64) = *(_QWORD *)&v45[9];
  *((_WORD *)v5 + 334) = WORD4(v45[15]);
  v11 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[18]) >> 2)) & 0x2000;
  *((_DWORD *)v5 + 166) = v11;
  *((_DWORD *)v5 + 166) = v11 ^ (DWORD2(v45[18]) ^ v11) & 0x1000000;
  v12 = DWORD2(v45[18]);
  if ( (BYTE8(v45[18]) & 8) == 0 )
  {
LABEL_52:
    v8 = -1073741808;
    goto LABEL_53;
  }
  v13 = *(_QWORD *)(a1 + 56);
  v14 = (unsigned __int16)(*(_DWORD *)(v13 + 244) >> 8) << 8;
  *(_DWORD *)(a1 + 244) = v14 | BYTE5(v45[16]);
  *(_DWORD *)(a1 + 248) = v14 | BYTE6(v45[16]);
  if ( (v12 & 0x10) != 0 || (v15 = *(_QWORD *)(v13 + 96)) != 0 && (*(_DWORD *)(v15 + 664) & 0x10) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x10u;
    v12 = DWORD2(v45[18]);
  }
  if ( (v12 & 0x20) != 0
    || (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL)) != 0 && (*(_DWORD *)(v16 + 664) & 0x20) != 0 )
  {
    *((_DWORD *)v5 + 166) |= 0x20u;
    v12 = DWORD2(v45[18]);
  }
  v17 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (v12 >> 1)) & 0x40;
  *((_DWORD *)v5 + 166) = v17;
  v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(DWORD2(v45[18]) >> 1)) & 0x80 ^ v17;
  *((_DWORD *)v5 + 166) = v18;
  *((_DWORD *)v5 + 166) = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(DWORD2(v45[18]) >> 2)) & 0x1000;
  if ( (BYTE8(v45[18]) & 0x40) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x10uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 680), 0xFFFFFFFFFFFFFFEFuLL);
  v19 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[18]) >> 2)) & 0x4000;
  *((_DWORD *)v5 + 166) = v19;
  if ( LOWORD(v45[16]) )
  {
    *((_DWORD *)v5 + 166) = v19 | 0x800000;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 680), 0x20000000uLL);
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 56);
    if ( v20 )
    {
      v21 = *(_QWORD *)(v20 + 96);
      if ( v21 )
        *((_DWORD *)v5 + 166) = v19 ^ (v19 ^ *(_DWORD *)(v21 + 664)) & 0x800000;
    }
  }
  *(_DWORD *)(a1 + 692) = v45[17];
  *((_QWORD *)v5 + 88) = *((_QWORD *)&v45[82] + 1);
  *(_QWORD *)(a1 + 888) = *((_QWORD *)&v45[17] + 1);
  v22 = *(_QWORD *)(a1 + 96) + 304LL;
  *(_BYTE *)(v22 + 64) = 0;
  *(_BYTE *)v22 = 0;
  *(_BYTE *)(v22 + 32) = 0;
  *(_QWORD *)(v22 + 72) = 0LL;
  *(_QWORD *)(v22 + 8) = 0LL;
  *(_QWORD *)(v22 + 40) = 0LL;
  *(_QWORD *)(v22 + 80) = 1LL;
  *(_QWORD *)(v22 + 16) = 1LL;
  *(_QWORD *)(v22 + 48) = 1LL;
  *(_QWORD *)(v22 + 88) = 0LL;
  *(_QWORD *)(v22 + 24) = 0LL;
  *(_QWORD *)(v22 + 56) = 0LL;
  v23 = *(_QWORD *)(a1 + 56);
  v24 = *(_QWORD *)(v23 + 96);
  if ( v24 && ((*(_DWORD *)(v24 + 664) & 0x8000) == 0 || *(_DWORD *)(v23 + 240) != 3) )
  {
LABEL_24:
    if ( !v5[669] || !*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) && (PciSystemWideHackFlags & 0x80u) == 0 )
      goto LABEL_27;
    v27 = *((_DWORD *)v5 + 166) ^ (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[18]) >> 1)) & 0x100;
    *((_DWORD *)v5 + 166) = v27;
    v28 = ((unsigned __int16)v27 ^ (unsigned __int16)(DWORD2(v45[18]) >> 1)) & 0x200 ^ v27;
    *((_DWORD *)v5 + 166) = v28;
    v29 = ((unsigned __int16)v28 ^ (unsigned __int16)(DWORD2(v45[18]) >> 2)) & 0x400 ^ v28;
    *((_DWORD *)v5 + 166) = v29;
    v30 = ((unsigned __int16)v29 ^ (unsigned __int16)(DWORD2(v45[18]) >> 2)) & 0x800 ^ v29;
    *((_DWORD *)v5 + 166) = v30;
    v31 = (v30 ^ (DWORD2(v45[18]) >> 1)) & 0x20000 ^ v30;
    *((_DWORD *)v5 + 166) = v31;
    v32 = (v31 ^ (DWORD2(v45[18]) >> 1)) & 0x40000 ^ v31;
    *((_DWORD *)v5 + 166) = v32;
    v33 = (v32 ^ (DWORD2(v45[18]) >> 1)) & 0x80000 ^ v32;
    *((_DWORD *)v5 + 166) = v33;
    v34 = (v33 ^ (DWORD2(v45[18]) >> 1)) & 0x100000 ^ v33;
    *((_DWORD *)v5 + 166) = v34;
    *((_DWORD *)v5 + 166) = v34 ^ (v34 ^ (DWORD2(v45[18]) >> 1)) & 0x200000;
    *(_OWORD *)(v5 + 712) = v45[83];
    v8 = ExpressProcessNewVirtualBridge(v5, v45, v5 + 672);
    if ( v8 >= 0 )
      goto LABEL_27;
    goto LABEL_53;
  }
  v25 = *((_DWORD *)v5 + 166) | 0x8000;
  *((_DWORD *)v5 + 166) = v25;
  v26 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL);
  if ( v26 && (*(_DWORD *)(v26 + 664) & 0x10000) != 0 )
  {
LABEL_23:
    *((_DWORD *)v5 + 166) = v25 | 0x10000;
    goto LABEL_24;
  }
  if ( v5[669] )
  {
    if ( HIDWORD(v45[16]) != 4 )
      goto LABEL_24;
    goto LABEL_23;
  }
LABEL_27:
  *((_DWORD *)v5 + 166) ^= (*((_DWORD *)v5 + 166) ^ (DWORD2(v45[18]) >> 1)) & 0x400000;
  *(_OWORD *)(v5 + 680) = v45[81];
  if ( *(_QWORD *)&v45[18] )
    PciFpbFdopInitializeNode(a1);
  if ( (*(_DWORD *)(a1 + 1144) & 1) == 0 )
    PciBridgeGetDefaultRequirements(v5, v5 + 112, v5 + 208);
  v35 = *((_QWORD *)&v45[0] + 1);
LABEL_32:
  (*((void (__fastcall **)(__int64))&v45[1] + 1))(v35);
  return (unsigned int)v8;
}
