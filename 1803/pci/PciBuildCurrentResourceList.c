/*
 * XREFs of PciBuildCurrentResourceList @ 0x1C00377C0
 * Callers:
 *     PciDevice_QueryResources @ 0x1C003E420 (PciDevice_QueryResources.c)
 * Callees:
 *     PciReadSlotIdData @ 0x1C0004640 (PciReadSlotIdData.c)
 *     PciIsSameDevice @ 0x1C0004BC0 (PciIsSameDevice.c)
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     PciSubtractiveDecodeBridge @ 0x1C00069D4 (PciSubtractiveDecodeBridge.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000C4D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000C840 (memset.c)
 */

__int64 __fastcall PciBuildCurrentResourceList(__int64 a1, _QWORD *a2)
{
  unsigned int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // rbx
  __int64 result; // rax
  char v8; // r13
  __int64 v9; // rsi
  _BYTE *v10; // rdx
  __int64 v11; // r8
  unsigned int v12; // ecx
  unsigned int v13; // eax
  unsigned int v14; // r15d
  _DWORD *PoolWithTag; // rax
  _DWORD *v16; // r14
  _DWORD *v17; // rcx
  int v18; // eax
  char v19; // dl
  __int16 v20; // ax
  char v21; // r9
  unsigned int v22; // eax
  bool v23; // r9
  char v24; // al
  bool v25; // [rsp+20h] [rbp-58h]
  char v26; // [rsp+21h] [rbp-57h]
  __int16 v27; // [rsp+24h] [rbp-54h] BYREF
  __int64 v28; // [rsp+28h] [rbp-50h] BYREF
  int v29; // [rsp+30h] [rbp-48h]
  __int16 v30; // [rsp+34h] [rbp-44h]

  v26 = 0;
  v28 = 0LL;
  v29 = 0;
  v4 = 0;
  v30 = 0;
  *a2 = 0LL;
  if ( (int)PciReadSlotIdData(*(_QWORD *)(a1 + 80), *(_DWORD *)(a1 + 28), (__int64)&v28) < 0
    || !PciIsSameDevice(a1, (__int64)&v28) )
  {
    return 3221225486LL;
  }
  v6 = a1 + 160;
  result = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)(a1 + 1352) + 8LL))(v5, a1 + 160);
  if ( (int)result >= 0 )
  {
    PciReadDeviceConfig(a1, &v27, 4u, 2u);
    v8 = 0;
    v9 = 13LL;
    v10 = (_BYTE *)(a1 + 160);
    v25 = 0;
    v11 = 13LL;
    do
    {
      v12 = v4 + 1;
      if ( !*v10 )
        v12 = v4;
      v10 += 20;
      v4 = v12;
      --v11;
    }
    while ( v11 );
    if ( *(_DWORD *)(a1 + 840) == 1 && (v27 & 0x400) == 0 && (v27 & 3) != 0 )
    {
      v26 = 1;
      v4 = v12 + 1;
    }
    if ( (unsigned __int8)(*(_BYTE *)(a1 + 44) - 1) <= 1u && !PciSubtractiveDecodeBridge(a1) )
    {
      v20 = *(_WORD *)(a1 + 1022);
      if ( (v20 & 8) != 0 )
      {
        v8 = 1;
        v21 = (unsigned __int8)v20 >> 4;
        v22 = v4 + 1;
        v23 = (v21 & 1) == 0;
        v25 = v23;
        if ( (v19 & 2) == 0 )
          v22 = v4;
        v4 = v22;
        if ( (v19 & 1) != 0 )
        {
          v4 = v22 + 2;
          v25 = v23;
        }
      }
    }
    if ( v4 )
    {
      v13 = 40;
      if ( v4 > 1 )
        v13 = 20 * (v4 + 1);
      v14 = v13;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)257, v13, 0x42696350u);
      v16 = PoolWithTag;
      if ( !PoolWithTag )
        return 3221225626LL;
      memset(PoolWithTag, 0, v14);
      *v16 = 1;
      v16[1] = 5;
      v16[2] = *(_DWORD *)(a1 + 24);
      v17 = v16 + 5;
      v16[3] = 65537;
      v16[4] = v4;
      do
      {
        if ( *(_BYTE *)v6 )
        {
          *(_OWORD *)v17 = *(_OWORD *)v6;
          v17[4] = *(_DWORD *)(v6 + 16);
          v17 += 5;
        }
        v6 += 20LL;
        --v9;
      }
      while ( v9 );
      if ( v8 )
      {
        v24 = v27;
        if ( (v27 & 2) != 0 )
        {
          *(_BYTE *)v17 = 3;
          *((_WORD *)v17 + 1) = 0;
          *(_QWORD *)(v17 + 1) = 655360LL;
          v17[3] = 0x20000;
          v17 += 5;
          v24 = v27;
        }
        if ( (v24 & 1) != 0 )
        {
          *(_BYTE *)v17 = 1;
          *((_WORD *)v17 + 1) = 32;
          if ( v25 )
            *((_WORD *)v17 + 1) = 36;
          *(_QWORD *)(v17 + 1) = 944LL;
          v17[3] = 12;
          *((_BYTE *)v17 + 20) = 1;
          *((_WORD *)v17 + 11) = 32;
          if ( v25 )
            *((_WORD *)v17 + 11) = 36;
          *((_QWORD *)v17 + 3) = 960LL;
          v17[8] = 32;
          v17 += 10;
        }
      }
      if ( v26 )
      {
        *v17 = 770;
        v18 = *(unsigned __int8 *)(a1 + 844);
        v17[2] = v18;
        *((_WORD *)v17 + 2) = v18;
        *(_QWORD *)(v17 + 3) = 0xFFFFFFFFLL;
      }
      *a2 = v16;
    }
    return 0LL;
  }
  return result;
}
