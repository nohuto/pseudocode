/*
 * XREFs of PciProcessNewBridgedBus @ 0x1C0036630
 * Callers:
 *     PciAddDevice @ 0x1C00347F0 (PciAddDevice.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0003D60 (PciReadSlotConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciSendPnpIrp @ 0x1C00353E0 (PciSendPnpIrp.c)
 *     PciBridgeGetDefaultRequirements @ 0x1C00358E0 (PciBridgeGetDefaultRequirements.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0036328 (ExpressProcessNewVirtualBridge.c)
 */

__int64 __fastcall PciProcessNewBridgedBus(__int64 a1, unsigned int a2)
{
  PVOID PoolWithTag; // rax
  __int64 v5; // rdi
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
  unsigned __int8 v27; // al
  int v28; // ecx
  int v29; // ecx
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  int v35; // ecx
  __int64 v36; // rcx
  char v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+31h] [rbp-CFh] BYREF
  _BYTE v40[2]; // [rsp+32h] [rbp-CEh] BYREF
  _BYTE v41[4]; // [rsp+34h] [rbp-CCh] BYREF
  __int16 v42; // [rsp+38h] [rbp-C8h] BYREF
  GUID *v43; // [rsp+40h] [rbp-C0h]
  int v44; // [rsp+48h] [rbp-B8h]
  _OWORD *v45; // [rsp+50h] [rbp-B0h]
  __int64 v46; // [rsp+58h] [rbp-A8h]
  _OWORD v47[82]; // [rsp+80h] [rbp-80h] BYREF

  memset(v47, 0, sizeof(v47));
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x2D8uLL, 0x42696350u);
  *(_QWORD *)(a1 + 96) = PoolWithTag;
  v5 = (__int64)PoolWithTag;
  if ( !PoolWithTag )
  {
    v8 = -1073741670;
    goto LABEL_50;
  }
  memset(PoolWithTag, 0, 0x2D8uLL);
  *(_QWORD *)v5 = a1;
  *(_DWORD *)(v5 + 8) = a2;
  PciReadSlotConfig(*(_QWORD *)(a1 + 56), a2, &v39, 0xBu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *(_DWORD *)(v5 + 8), v40, 0xAu, 1u);
  PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *(_DWORD *)(v5 + 8), &v38, 0xEu, 1u);
  v38 &= ~0x80u;
  if ( (unsigned __int8)(v38 - 1) > 1u )
    goto LABEL_48;
  *(_BYTE *)(v5 + 12) = v38;
  v6 = *(__int64 **)(a1 + 96);
  v43 = &GUID_PCI_BRIDGE_INTERFACE;
  v42 = 2075;
  v44 = 132384;
  v7 = *v6;
  v45 = v47;
  v46 = 0LL;
  v8 = PciSendPnpIrp(*(_DEVICE_OBJECT **)(v7 + 232), (__int64)&v42);
  if ( v8 < 0 )
  {
LABEL_49:
    ExFreePoolWithTag((PVOID)v5, 0x42696350u);
    *(_QWORD *)(a1 + 96) = 0LL;
LABEL_50:
    v36 = *((_QWORD *)&v47[0] + 1);
    if ( !*((_QWORD *)&v47[0] + 1) )
      return (unsigned int)v8;
    goto LABEL_28;
  }
  *(_QWORD *)(v5 + 696) = *((_QWORD *)&v47[0] + 1);
  *(_DWORD *)(v5 + 660) ^= (*(_DWORD *)(v5 + 660) ^ (4 * DWORD2(v47[16]))) & 4;
  v9 = *(_DWORD *)(v5 + 660) ^ (DWORD2(v47[16]) ^ *(_DWORD *)(v5 + 660)) & 2;
  *(_DWORD *)(v5 + 660) = v9;
  v10 = v9 ^ ((unsigned __int8)v9 ^ (unsigned __int8)(DWORD2(v47[16]) >> 2)) & 1;
  *(_DWORD *)(v5 + 660) = v10;
  *(_DWORD *)(v5 + 660) = v10 ^ ((unsigned __int8)v10 ^ (unsigned __int8)(DWORD2(v47[16]) >> 22)) & 8;
  if ( (WORD4(v47[16]) & 0x800) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x20uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFFFFDFuLL);
  if ( (DWORD2(v47[16]) & 0x20000) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x400000uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFBFFFFFuLL);
  *(_OWORD *)(v5 + 16) = *(_OWORD *)((char *)&v47[9] + 8);
  *(_OWORD *)(v5 + 32) = *(_OWORD *)((char *)&v47[10] + 8);
  *(_OWORD *)(v5 + 48) = *(_OWORD *)((char *)&v47[11] + 8);
  *(_OWORD *)(v5 + 64) = *(_OWORD *)((char *)&v47[12] + 8);
  *(_OWORD *)(v5 + 80) = *(_OWORD *)((char *)&v47[13] + 8);
  *(_OWORD *)(v5 + 96) = *(_OWORD *)((char *)&v47[14] + 8);
  *(_OWORD *)(v5 + 400) = v47[2];
  *(_OWORD *)(v5 + 416) = v47[3];
  *(_OWORD *)(v5 + 432) = v47[4];
  *(_OWORD *)(v5 + 448) = v47[5];
  *(_OWORD *)(v5 + 464) = v47[6];
  *(_OWORD *)(v5 + 480) = v47[7];
  *(_OWORD *)(v5 + 496) = v47[8];
  *(_QWORD *)(v5 + 512) = *(_QWORD *)&v47[9];
  *(_WORD *)(v5 + 668) = WORD4(v47[15]);
  v11 = *(_DWORD *)(v5 + 664) ^ (*(_DWORD *)(v5 + 664) ^ (DWORD2(v47[16]) >> 2)) & 0x2000;
  *(_DWORD *)(v5 + 664) = v11;
  *(_DWORD *)(v5 + 664) = v11 ^ (DWORD2(v47[16]) ^ v11) & 0x1000000;
  v12 = DWORD2(v47[16]);
  if ( (BYTE8(v47[16]) & 8) == 0 )
  {
LABEL_48:
    v8 = -1073741808;
    goto LABEL_49;
  }
  v13 = *(_QWORD *)(a1 + 56);
  v14 = (unsigned __int16)(*(_DWORD *)(v13 + 244) >> 8) << 8;
  *(_DWORD *)(a1 + 244) = v14 | BYTE3(v47[16]);
  *(_DWORD *)(a1 + 248) = v14 | BYTE4(v47[16]);
  if ( (v12 & 0x10) != 0 || (v15 = *(_QWORD *)(v13 + 96)) != 0 && (*(_DWORD *)(v15 + 664) & 0x10) != 0 )
  {
    *(_DWORD *)(v5 + 664) |= 0x10u;
    v12 = DWORD2(v47[16]);
  }
  if ( (v12 & 0x20) != 0
    || (v16 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL)) != 0 && (*(_DWORD *)(v16 + 664) & 0x20) != 0 )
  {
    *(_DWORD *)(v5 + 664) |= 0x20u;
    v12 = DWORD2(v47[16]);
  }
  v17 = *(_DWORD *)(v5 + 664) ^ (*(_DWORD *)(v5 + 664) ^ (v12 >> 1)) & 0x40;
  *(_DWORD *)(v5 + 664) = v17;
  v18 = ((unsigned __int8)v17 ^ (unsigned __int8)(DWORD2(v47[16]) >> 1)) & 0x80 ^ v17;
  *(_DWORD *)(v5 + 664) = v18;
  *(_DWORD *)(v5 + 664) = v18 ^ ((unsigned __int16)v18 ^ (unsigned __int16)(DWORD2(v47[16]) >> 2)) & 0x1000;
  if ( (BYTE8(v47[16]) & 0x40) != 0 )
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x10uLL);
  else
    _InterlockedAnd64((volatile signed __int64 *)(a1 + 656), 0xFFFFFFFFFFFFFFEFuLL);
  v19 = *(_DWORD *)(v5 + 664) ^ (*(_DWORD *)(v5 + 664) ^ (DWORD2(v47[16]) >> 2)) & 0x4000;
  *(_DWORD *)(v5 + 664) = v19;
  if ( LOWORD(v47[16]) )
  {
    *(_DWORD *)(v5 + 664) = v19 | 0x800000;
    _InterlockedOr64((volatile signed __int64 *)(a1 + 656), 0x20000000uLL);
  }
  else
  {
    v20 = *(_QWORD *)(a1 + 56);
    if ( v20 )
    {
      v21 = *(_QWORD *)(v20 + 96);
      if ( v21 )
        *(_DWORD *)(v5 + 664) = v19 ^ (v19 ^ *(_DWORD *)(v21 + 664)) & 0x800000;
    }
  }
  *(_QWORD *)(v5 + 704) = *((_QWORD *)&v47[80] + 1);
  PciBridgeGetDefaultRequirements(v5, v5 + 112, v5 + 208);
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
  if ( !v24 || (*(_DWORD *)(v24 + 664) & 0x8000) != 0 && *(_DWORD *)(v23 + 240) == 3 )
  {
    v25 = *(_DWORD *)(v5 + 664) | 0x8000;
    *(_DWORD *)(v5 + 664) = v25;
    v26 = *(_QWORD *)(*(_QWORD *)(a1 + 56) + 96LL);
    if ( v26 && (*(_DWORD *)(v26 + 664) & 0x10000) != 0 )
    {
      *(_DWORD *)(v5 + 664) = v25 | 0x10000;
    }
    else
    {
      v27 = *(_BYTE *)(v5 + 669);
      if ( v27 )
      {
        PciReadSlotConfig(*(_QWORD *)(*(_QWORD *)v5 + 56LL), *(_DWORD *)(v5 + 8), v41, v27 + 2, 2u);
        if ( (v41[0] & 0xF0) == 0x40 )
          *(_DWORD *)(v5 + 664) |= 0x10000u;
      }
    }
  }
  if ( *(_BYTE *)(v5 + 669) && (*(_DWORD *)(*(_QWORD *)(a1 + 88) + 72LL) || (PciSystemWideHackFlags & 0x80u) != 0) )
  {
    v28 = *(_DWORD *)(v5 + 664) ^ (*(_DWORD *)(v5 + 664) ^ (DWORD2(v47[16]) >> 1)) & 0x100;
    *(_DWORD *)(v5 + 664) = v28;
    v29 = ((unsigned __int16)v28 ^ (unsigned __int16)(DWORD2(v47[16]) >> 1)) & 0x200 ^ v28;
    *(_DWORD *)(v5 + 664) = v29;
    v30 = ((unsigned __int16)v29 ^ (unsigned __int16)(DWORD2(v47[16]) >> 2)) & 0x400 ^ v29;
    *(_DWORD *)(v5 + 664) = v30;
    v31 = ((unsigned __int16)v30 ^ (unsigned __int16)(DWORD2(v47[16]) >> 2)) & 0x800 ^ v30;
    *(_DWORD *)(v5 + 664) = v31;
    v32 = (v31 ^ (DWORD2(v47[16]) >> 1)) & 0x20000 ^ v31;
    *(_DWORD *)(v5 + 664) = v32;
    v33 = (v32 ^ (DWORD2(v47[16]) >> 1)) & 0x40000 ^ v32;
    *(_DWORD *)(v5 + 664) = v33;
    v34 = (v33 ^ (DWORD2(v47[16]) >> 1)) & 0x80000 ^ v33;
    *(_DWORD *)(v5 + 664) = v34;
    v35 = (v34 ^ (DWORD2(v47[16]) >> 1)) & 0x100000 ^ v34;
    *(_DWORD *)(v5 + 664) = v35;
    *(_DWORD *)(v5 + 664) = v35 ^ (v35 ^ (DWORD2(v47[16]) >> 1)) & 0x200000;
    *(_OWORD *)(v5 + 712) = v47[81];
    v8 = ExpressProcessNewVirtualBridge((PVOID *)v5, (__int64)v47, (_QWORD *)(v5 + 672));
    if ( v8 < 0 )
      goto LABEL_49;
  }
  *(_DWORD *)(v5 + 664) ^= (*(_DWORD *)(v5 + 664) ^ (DWORD2(v47[16]) >> 1)) & 0x400000;
  *(_OWORD *)(v5 + 680) = v47[79];
  v36 = *((_QWORD *)&v47[0] + 1);
LABEL_28:
  (*((void (__fastcall **)(__int64))&v47[1] + 1))(v36);
  return (unsigned int)v8;
}
