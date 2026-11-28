/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C0040070
 * Callers:
 *     PciDevice_QueryResources @ 0x1C0040AF0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C0002C48 (PciSubtractiveDecodeBridge.c)
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotIdData @ 0x1C0004E50 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C00053F0 (PciIsSameDevice.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C0E0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C440 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  char v4; // r12
  __int64 v5; // rcx
  _BYTE *v6; // rbx
  __int64 result; // rax
  char v8; // r13
  int v9; // edx
  int v10; // ecx
  int v11; // edx
  int v12; // ecx
  unsigned int v13; // edx
  unsigned int v14; // ecx
  unsigned int v15; // edx
  unsigned int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ebp
  unsigned int v21; // eax
  unsigned int v22; // r14d
  _DWORD *PoolWithTag; // rax
  _DWORD *v24; // rdi
  _DWORD *v25; // rcx
  int v26; // eax
  char v27; // dl
  __int16 v28; // ax
  char v29; // r8
  unsigned int v30; // eax
  bool v31; // r8
  char v32; // al
  bool v33; // [rsp+20h] [rbp-58h]
  __int16 v34; // [rsp+24h] [rbp-54h] BYREF
  __int64 v35; // [rsp+28h] [rbp-50h] BYREF
  int v36; // [rsp+30h] [rbp-48h]
  __int16 v37; // [rsp+34h] [rbp-44h]

  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  *a2 = 0LL;
  v4 = 0;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)&v35) < 0
    || !PciIsSameDevice(a1, (__int64)&v35) )
  {
    return 3221225486LL;
  }
  v6 = (_BYTE *)(a1 + 160);
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1360) + 8LL))(v5, a1 + 160);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v34, 4u, 2u);
    v8 = 0;
    v33 = 0;
    v9 = (*v6 != 0) + 1;
    if ( !*(_BYTE *)(a1 + 180) )
      v9 = *v6 != 0;
    v10 = v9 + 1;
    if ( !*(_BYTE *)(a1 + 200) )
      v10 = v9;
    v11 = v10 + 1;
    if ( !*(_BYTE *)(a1 + 220) )
      v11 = v10;
    v12 = v11 + 1;
    if ( !*(_BYTE *)(a1 + 240) )
      v12 = v11;
    v13 = v12 + 1;
    if ( !*(_BYTE *)(a1 + 260) )
      v13 = v12;
    v14 = v13 + 1;
    if ( !*(_BYTE *)(a1 + 280) )
      v14 = v13;
    v15 = v14 + 1;
    if ( !*(_BYTE *)(a1 + 300) )
      v15 = v14;
    v16 = v15 + 1;
    if ( !*(_BYTE *)(a1 + 320) )
      v16 = v15;
    v17 = v16 + 1;
    if ( !*(_BYTE *)(a1 + 340) )
      v17 = v16;
    v18 = v17 + 1;
    if ( !*(_BYTE *)(a1 + 360) )
      v18 = v17;
    v19 = v18 + 1;
    if ( !*(_BYTE *)(a1 + 380) )
      v19 = v18;
    v20 = v19 + 1;
    if ( !*(_BYTE *)(a1 + 400) )
      v20 = v19;
    if ( *(_DWORD *)(a1 + 840) == 1 && (v34 & 0x400) == 0 && (v34 & 3) != 0 )
    {
      v4 = 1;
      ++v20;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
    {
      v28 = *(_WORD *)(a1 + 1022);
      if ( (v28 & 8) != 0 )
      {
        v8 = 1;
        v29 = (unsigned __int8)v28 >> 4;
        v30 = v20 + 1;
        v31 = (v29 & 1) == 0;
        v33 = v31;
        if ( (v27 & 2) == 0 )
          v30 = v20;
        v20 = v30;
        if ( (v27 & 1) != 0 )
        {
          v20 = v30 + 2;
          v33 = v31;
        }
      }
    }
    if ( v20 )
    {
      v21 = 40;
      if ( v20 > 1 )
        v21 = 20 * (v20 + 1);
      v22 = v21;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v21, 0x42696350u);
      v24 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, v22);
      *v24 = 1;
      v24[1] = 5;
      v24[2] = *(_DWORD *)(a1 + 24);
      v25 = v24 + 5;
      v24[3] = 65537;
      v24[4] = v20;
      if ( *v6 )
      {
        *(_OWORD *)v25 = *(_OWORD *)v6;
        v24[9] = *(_DWORD *)(a1 + 176);
        v25 = v24 + 10;
      }
      if ( *(_BYTE *)(a1 + 180) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 180);
        v25[4] = *(_DWORD *)(a1 + 196);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 200) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 200);
        v25[4] = *(_DWORD *)(a1 + 216);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 220) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 220);
        v25[4] = *(_DWORD *)(a1 + 236);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 240) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 240);
        v25[4] = *(_DWORD *)(a1 + 256);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 260) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 260);
        v25[4] = *(_DWORD *)(a1 + 276);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 280) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 280);
        v25[4] = *(_DWORD *)(a1 + 296);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 300) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 300);
        v25[4] = *(_DWORD *)(a1 + 316);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 320) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 320);
        v25[4] = *(_DWORD *)(a1 + 336);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 340) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 340);
        v25[4] = *(_DWORD *)(a1 + 356);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 360) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 360);
        v25[4] = *(_DWORD *)(a1 + 376);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 380) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 380);
        v25[4] = *(_DWORD *)(a1 + 396);
        v25 += 5;
      }
      if ( *(_BYTE *)(a1 + 400) )
      {
        *(_OWORD *)v25 = *(_OWORD *)(a1 + 400);
        v25[4] = *(_DWORD *)(a1 + 416);
        v25 += 5;
      }
      if ( v8 )
      {
        v32 = v34;
        if ( (v34 & 2) != 0 )
        {
          *(_BYTE *)v25 = 3;
          *((_WORD *)v25 + 1) = 0;
          *(_QWORD *)(v25 + 1) = 655360LL;
          v25[3] = 0x20000;
          v25 += 5;
          v32 = v34;
        }
        if ( (v32 & 1) != 0 )
        {
          *(_BYTE *)v25 = 1;
          *((_WORD *)v25 + 1) = 32;
          if ( v33 )
            *((_WORD *)v25 + 1) = 36;
          *(_QWORD *)(v25 + 1) = 944LL;
          v25[3] = 12;
          *((_BYTE *)v25 + 20) = 1;
          *((_WORD *)v25 + 11) = 32;
          if ( v33 )
            *((_WORD *)v25 + 11) = 36;
          *((_QWORD *)v25 + 3) = 960LL;
          v25[8] = 32;
          v25 += 10;
        }
      }
      if ( v4 )
      {
        *v25 = 770;
        v26 = *(unsigned __int8 *)(a1 + 844);
        v25[2] = v26;
        *((_WORD *)v25 + 2) = v26;
        *(_QWORD *)(v25 + 3) = 0xFFFFFFFFLL;
      }
      *a2 = v24;
    }
    return 0LL;
  }
  return result;
}
