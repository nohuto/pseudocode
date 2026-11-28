/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C003C700
 * Callers:
 *     PciDevice_QueryResources @ 0x1C003BAE0 (PciDevice_QueryResources.c)
 * Callees:
 *     PciSubtractiveDecodeBridge @ 0x1C000211C (PciSubtractiveDecodeBridge.c)
 *     PciReadSlotIdData @ 0x1C0003130 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0003700 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 *     PciKsrGetValidData @ 0x1C000A2B8 (PciKsrGetValidData.c)
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  char v4; // r13
  __int64 v5; // rcx
  __int64 v6; // rbx
  _DWORD *v7; // rcx
  __int64 v8; // rdx
  __int128 *v9; // rax
  __int128 v10; // xmm0
  __int64 result; // rax
  bool v12; // bp
  int v13; // edx
  int v14; // ecx
  int v15; // edx
  int v16; // ecx
  unsigned int v17; // edx
  unsigned int v18; // ecx
  unsigned int v19; // edx
  unsigned int v20; // ecx
  unsigned int v21; // edx
  unsigned int v22; // ecx
  unsigned int v23; // edx
  unsigned int v24; // esi
  char v25; // dl
  __int16 v26; // ax
  char v27; // bp
  unsigned int v28; // eax
  unsigned int v29; // eax
  unsigned int v30; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v32; // r14
  _DWORD *v33; // rax
  char v34; // cl
  int v35; // ecx
  char v36; // [rsp+20h] [rbp-68h]
  __int16 v37; // [rsp+24h] [rbp-64h] BYREF
  unsigned int v38; // [rsp+28h] [rbp-60h]
  __int64 v39; // [rsp+30h] [rbp-58h]
  __int64 v40; // [rsp+38h] [rbp-50h] BYREF
  int v41; // [rsp+40h] [rbp-48h]
  __int16 v42; // [rsp+44h] [rbp-44h]

  v40 = 0LL;
  v41 = 0;
  v42 = 0;
  *a2 = 0LL;
  v4 = 0;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a1 + 128), *(_DWORD *)(a1 + 32), (__int64)&v40) < 0
    || !PciIsSameDevice(a1, (__int64)&v40) )
  {
    return 3221225486LL;
  }
  if ( PciKsrGetValidData(v5) && v38 > 1 )
  {
    v6 = a1 + 208;
    v7 = (_DWORD *)(a1 + 208);
    v8 = 2LL;
    v9 = (__int128 *)(v39 + 448);
    do
    {
      v7 += 32;
      v10 = *v9;
      v9 += 8;
      *((_OWORD *)v7 - 8) = v10;
      *((_OWORD *)v7 - 7) = *(v9 - 7);
      *((_OWORD *)v7 - 6) = *(v9 - 6);
      *((_OWORD *)v7 - 5) = *(v9 - 5);
      *((_OWORD *)v7 - 4) = *(v9 - 4);
      *((_OWORD *)v7 - 3) = *(v9 - 3);
      *((_OWORD *)v7 - 2) = *(v9 - 2);
      *((_OWORD *)v7 - 1) = *(v9 - 1);
      --v8;
    }
    while ( v8 );
    *v7 = *(_DWORD *)v9;
  }
  else
  {
    v6 = a1 + 208;
    result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1416) + 8LL))(a1, a1 + 208);
    if ( (int)result < 0 )
      return result;
  }
  PciReadDeviceConfig(a1, &v37, 4u, 2u);
  v12 = 0;
  v36 = 0;
  v13 = (*(_BYTE *)v6 != 0) + 1;
  if ( !*(_BYTE *)(v6 + 20) )
    v13 = *(_BYTE *)v6 != 0;
  v14 = v13 + 1;
  if ( !*(_BYTE *)(v6 + 40) )
    v14 = v13;
  v15 = v14 + 1;
  if ( !*(_BYTE *)(v6 + 60) )
    v15 = v14;
  v16 = v15 + 1;
  if ( !*(_BYTE *)(v6 + 80) )
    v16 = v15;
  v17 = v16 + 1;
  if ( !*(_BYTE *)(v6 + 100) )
    v17 = v16;
  v18 = v17 + 1;
  if ( !*(_BYTE *)(v6 + 120) )
    v18 = v17;
  v19 = v18 + 1;
  if ( !*(_BYTE *)(v6 + 140) )
    v19 = v18;
  v20 = v19 + 1;
  if ( !*(_BYTE *)(v6 + 160) )
    v20 = v19;
  v21 = v20 + 1;
  if ( !*(_BYTE *)(v6 + 180) )
    v21 = v20;
  v22 = v21 + 1;
  if ( !*(_BYTE *)(v6 + 200) )
    v22 = v21;
  v23 = v22 + 1;
  if ( !*(_BYTE *)(v6 + 220) )
    v23 = v22;
  v24 = v23 + 1;
  if ( !*(_BYTE *)(v6 + 240) )
    v24 = v23;
  if ( *(_DWORD *)(a1 + 888) == 1 && (v37 & 0x400) == 0 && (v37 & 3) != 0 )
  {
    v4 = 1;
    ++v24;
  }
  if ( (unsigned __int8)(*(_BYTE *)(a1 + 48) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
  {
    v26 = *(_WORD *)(a1 + 1070);
    if ( (v26 & 8) != 0 )
    {
      v36 = 1;
      v27 = (unsigned __int8)v26 >> 4;
      v28 = v24 + 1;
      v12 = (v27 & 1) == 0;
      if ( (v25 & 2) == 0 )
        v28 = v24;
      v24 = v28;
      if ( (v25 & 1) != 0 )
        v24 = v28 + 2;
    }
  }
  if ( v24 )
  {
    v29 = 40;
    if ( v24 > 1 )
      v29 = 20 * (v24 + 1);
    v30 = v29;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v29, 0x42696350u);
    v32 = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, v30);
    *v32 = 1;
    v33 = v32 + 5;
    v32[1] = 5;
    v32[2] = *(_DWORD *)(a1 + 28);
    v32[3] = 65537;
    v32[4] = v24;
    if ( *(_BYTE *)v6 )
    {
      *(_OWORD *)v33 = *(_OWORD *)v6;
      v32[9] = *(_DWORD *)(v6 + 16);
      v33 = v32 + 10;
    }
    if ( *(_BYTE *)(v6 + 20) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 20);
      v33[4] = *(_DWORD *)(v6 + 36);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 40) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 40);
      v33[4] = *(_DWORD *)(v6 + 56);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 60) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 60);
      v33[4] = *(_DWORD *)(v6 + 76);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 80) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 80);
      v33[4] = *(_DWORD *)(v6 + 96);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 100) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 100);
      v33[4] = *(_DWORD *)(v6 + 116);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 120) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 120);
      v33[4] = *(_DWORD *)(v6 + 136);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 140) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 140);
      v33[4] = *(_DWORD *)(v6 + 156);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 160) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 160);
      v33[4] = *(_DWORD *)(v6 + 176);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 180) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 180);
      v33[4] = *(_DWORD *)(v6 + 196);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 200) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 200);
      v33[4] = *(_DWORD *)(v6 + 216);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 220) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 220);
      v33[4] = *(_DWORD *)(v6 + 236);
      v33 += 5;
    }
    if ( *(_BYTE *)(v6 + 240) )
    {
      *(_OWORD *)v33 = *(_OWORD *)(v6 + 240);
      v33[4] = *(_DWORD *)(v6 + 256);
      v33 += 5;
    }
    if ( v36 )
    {
      v34 = v37;
      if ( (v37 & 2) != 0 )
      {
        *(_BYTE *)v33 = 3;
        *((_WORD *)v33 + 1) = 0;
        *(_QWORD *)(v33 + 1) = 655360LL;
        v33[3] = 0x20000;
        v33 += 5;
        v34 = v37;
      }
      if ( (v34 & 1) != 0 )
      {
        *(_BYTE *)v33 = 1;
        *((_WORD *)v33 + 1) = 32;
        if ( v12 )
          *((_WORD *)v33 + 1) = 36;
        *(_QWORD *)(v33 + 1) = 944LL;
        v33[3] = 12;
        *((_BYTE *)v33 + 20) = 1;
        *((_WORD *)v33 + 11) = 32;
        if ( v12 )
          *((_WORD *)v33 + 11) = 36;
        *((_QWORD *)v33 + 3) = 960LL;
        v33[8] = 32;
        v33 += 10;
      }
    }
    if ( v4 )
    {
      *v33 = 770;
      v35 = *(unsigned __int8 *)(a1 + 892);
      v33[2] = v35;
      *((_WORD *)v33 + 2) = v35;
      *(_QWORD *)(v33 + 3) = 0xFFFFFFFFLL;
    }
    *a2 = v32;
  }
  return 0LL;
}
