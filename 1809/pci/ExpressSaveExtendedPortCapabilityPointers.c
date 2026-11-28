/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C003EDE8
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C004AAE4 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B320 (__security_check_cookie.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciResizableBarInitialize @ 0x1C005E674 (PciResizableBarInitialize.c)
 */

__int64 __fastcall ExpressSaveExtendedPortCapabilityPointers(__int64 a1)
{
  unsigned __int16 v2; // bx
  __int64 v3; // rsi
  __int64 v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // r14d
  int v8; // r15d
  PVOID PoolWithTag; // rax
  __int16 v10; // ax
  int v11; // edx
  unsigned int v12; // edx
  __int64 v13; // rcx
  int v14; // ecx
  unsigned int v15; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v16; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int16 v17; // [rsp+26h] [rbp-2Ah]
  unsigned int v18; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v19[4]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v20; // [rsp+34h] [rbp-1Ch]
  _DWORD v21[4]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 256;
  while ( 1 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v16, v2, 4u);
    if ( v16 == 0xFFFF )
    {
      if ( v2 == 256 )
        return 0LL;
      return 3221225628LL;
    }
    if ( v16 > 0x10u )
    {
      switch ( v16 )
      {
        case 0x13u:
          *(_WORD *)(a1 + 206) = v2;
          break;
        case 0x15u:
          PciResizableBarInitialize(v3, v2);
          break;
        case 0x17u:
          *(_WORD *)(a1 + 1540) = v2;
          break;
        case 0x18u:
          if ( *(_DWORD *)a1 <= 0xAu )
          {
            v14 = 1699;
            if ( _bittest(&v14, *(_DWORD *)a1) )
              *(_WORD *)(a1 + 1572) = v2;
          }
          break;
        case 0x1Bu:
          *(_WORD *)(a1 + 204) = v2;
          break;
        case 0x1Eu:
          *(_WORD *)(a1 + 1586) = v2;
          break;
        case 0x1Fu:
          v13 = *(_QWORD *)(a1 + 8);
          *(_WORD *)(a1 + 208) = v2;
          PciReadDeviceConfig(v13, (void *)(a1 + 216), v2 + 4, 4u);
          break;
      }
      goto LABEL_17;
    }
    switch ( v16 )
    {
      case 0x10u:
        *(_WORD *)(a1 + 242) = v2;
        goto LABEL_17;
      case 1u:
        *(_WORD *)(a1 + 112) = v2;
        goto LABEL_17;
      case 2u:
        goto LABEL_27;
    }
    if ( v16 != 3 )
      break;
    *(_WORD *)(a1 + 100) = v2;
LABEL_17:
    v2 = v17 >> 4;
    if ( !(v17 >> 4) )
      return 0LL;
  }
  if ( v16 != 9 )
  {
    switch ( v16 )
    {
      case 0xBu:
        PciReadDeviceConfig(v3, v19, v2, 8u);
        v10 = *(_WORD *)(v3 + 32);
        if ( (v10 == -32634 || v10 == 5140) && v20 == 4660 )
        {
          if ( !*(_WORD *)(a1 + 1584) )
            *(_WORD *)(a1 + 1584) = v2;
          *(_QWORD *)(v3 + 1352) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        break;
      case 0xDu:
        *(_WORD *)(a1 + 198) = v2;
        break;
      case 0xEu:
        *(_WORD *)(a1 + 196) = v2;
        break;
      case 0xFu:
        *(_WORD *)(a1 + 202) = v2;
        break;
    }
    goto LABEL_17;
  }
LABEL_27:
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 240) = v2;
  PciReadDeviceConfig(v5, &v15, v2 + 4, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v18, *(unsigned __int16 *)(a1 + 240) + 8, 4u);
  v6 = 12 * (v15 & 7) + 28;
  if ( HIBYTE(v18) && 16 * (HIBYTE(v18) + 1) > v6 )
    v6 = 16 * (HIBYTE(v18) + 1);
  v7 = 0;
  v8 = 0;
  while ( 2 )
  {
    PciReadDeviceConfig(v3, v21, v8 + *(unsigned __int16 *)(a1 + 240) + 16, 0xCu);
    if ( HIBYTE(v21[0]) )
    {
      if ( LOBYTE(v21[0]) )
      {
        switch ( LOBYTE(v21[0]) )
        {
          case 1u:
            v11 = 32;
            goto LABEL_58;
          case 2u:
            v11 = 64;
            goto LABEL_58;
          case 3u:
          case 4u:
            v11 = 128;
            goto LABEL_58;
          case 5u:
            v11 = 256;
            goto LABEL_58;
        }
      }
      v11 = 0;
LABEL_58:
      v12 = 16 * HIBYTE(v21[0]) + ((unsigned int)(v11 << ((v15 >> 10) & 3)) >> 3);
      if ( v12 > v6 )
        v6 = v12;
    }
    ++v7;
    v8 += 12;
    if ( v7 <= (v15 & 7) )
      continue;
    break;
  }
  *(_DWORD *)(a1 + 1644) = v6 - 12;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6 - 12, 0x42696350u);
  *(_QWORD *)(a1 + 1648) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, *(unsigned int *)(a1 + 1644));
    goto LABEL_17;
  }
  return 3221225626LL;
}
