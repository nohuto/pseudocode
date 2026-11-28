/*
 * XREFs of ExpressSaveExtendedPortCapabilityPointers @ 0x1C0037D80
 * Callers:
 *     ExpressProcessExtendedPortCapabilities @ 0x1C0036140 (ExpressProcessExtendedPortCapabilities.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0005A10 (PciReadDeviceConfig.c)
 *     __security_check_cookie @ 0x1C000B090 (__security_check_cookie.c)
 *     memset @ 0x1C000C840 (memset.c)
 *     PciResizableBarInitialize @ 0x1C0055760 (PciResizableBarInitialize.c)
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
  int v13; // ecx
  unsigned int v14; // [rsp+20h] [rbp-30h] BYREF
  unsigned __int16 v15; // [rsp+24h] [rbp-2Ch] BYREF
  unsigned __int16 v16; // [rsp+26h] [rbp-2Ah]
  unsigned int v17; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v18[4]; // [rsp+30h] [rbp-20h] BYREF
  __int16 v19; // [rsp+34h] [rbp-1Ch]
  _DWORD v20[4]; // [rsp+38h] [rbp-18h] BYREF

  v2 = 256;
  while ( 1 )
  {
    if ( v2 < 0x100u || (v2 & 3) != 0 || v2 > 0xFFCu )
      return 3221225628LL;
    v3 = *(_QWORD *)(a1 + 8);
    PciReadDeviceConfig(v3, &v15, v2, 4u);
    if ( v15 == 0xFFFF )
      return v2 != 256 ? 0xC000009C : 0;
    if ( v15 > 0xFu )
    {
      switch ( v15 )
      {
        case 0x10u:
          *(_WORD *)(a1 + 226) = v2;
          break;
        case 0x13u:
          *(_WORD *)(a1 + 206) = v2;
          break;
        case 0x15u:
          PciResizableBarInitialize(v3, v2);
          break;
        case 0x17u:
          *(_WORD *)(a1 + 1524) = v2;
          break;
        case 0x18u:
          if ( *(_DWORD *)a1 <= 0xAu )
          {
            v13 = 1699;
            if ( _bittest(&v13, *(_DWORD *)a1) )
              *(_WORD *)(a1 + 1556) = v2;
          }
          break;
        case 0x1Bu:
          *(_WORD *)(a1 + 204) = v2;
          break;
        case 0x1Eu:
          *(_WORD *)(a1 + 1570) = v2;
          break;
      }
      goto LABEL_16;
    }
    switch ( v15 )
    {
      case 0xFu:
        *(_WORD *)(a1 + 202) = v2;
        goto LABEL_16;
      case 1u:
        *(_WORD *)(a1 + 112) = v2;
        goto LABEL_16;
      case 2u:
        goto LABEL_26;
    }
    if ( v15 != 3 )
      break;
    *(_WORD *)(a1 + 100) = v2;
LABEL_16:
    v2 = v16 >> 4;
    if ( !(v16 >> 4) )
      return 0LL;
  }
  if ( v15 != 9 )
  {
    switch ( v15 )
    {
      case 0xBu:
        PciReadDeviceConfig(v3, v18, v2, 8u);
        v10 = *(_WORD *)(v3 + 32);
        if ( (v10 == -32634 || v10 == 5140) && v19 == 4660 )
        {
          if ( !*(_WORD *)(a1 + 1568) )
            *(_WORD *)(a1 + 1568) = v2;
          *(_QWORD *)(v3 + 1344) &= 0xFFFFFEFF7FBFFFFFuLL;
        }
        break;
      case 0xDu:
        *(_WORD *)(a1 + 198) = v2;
        break;
      case 0xEu:
        *(_WORD *)(a1 + 196) = v2;
        break;
    }
    goto LABEL_16;
  }
LABEL_26:
  v5 = *(_QWORD *)(a1 + 8);
  *(_WORD *)(a1 + 224) = v2;
  PciReadDeviceConfig(v5, &v14, v2 + 4, 4u);
  PciReadDeviceConfig(*(_QWORD *)(a1 + 8), &v17, *(unsigned __int16 *)(a1 + 224) + 8, 4u);
  v6 = 12 * (v14 & 7) + 28;
  if ( HIBYTE(v17) && 16 * (HIBYTE(v17) + 1) > v6 )
    v6 = 16 * (HIBYTE(v17) + 1);
  v7 = 0;
  v8 = 0;
  while ( 2 )
  {
    PciReadDeviceConfig(v3, v20, v8 + *(unsigned __int16 *)(a1 + 224) + 16, 0xCu);
    if ( HIBYTE(v20[0]) )
    {
      if ( LOBYTE(v20[0]) )
      {
        switch ( LOBYTE(v20[0]) )
        {
          case 1u:
            v11 = 32;
            goto LABEL_56;
          case 2u:
            v11 = 64;
            goto LABEL_56;
          case 3u:
          case 4u:
            v11 = 128;
            goto LABEL_56;
          case 5u:
            v11 = 256;
            goto LABEL_56;
        }
      }
      v11 = 0;
LABEL_56:
      v12 = 16 * HIBYTE(v20[0]) + ((unsigned int)(v11 << ((v14 >> 10) & 3)) >> 3);
      if ( v12 > v6 )
        v6 = v12;
    }
    ++v7;
    v8 += 12;
    if ( v7 <= (v14 & 7) )
      continue;
    break;
  }
  *(_DWORD *)(a1 + 1628) = v6 - 12;
  PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v6 - 12, 0x42696350u);
  *(_QWORD *)(a1 + 1632) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, *(unsigned int *)(a1 + 1628));
    goto LABEL_16;
  }
  return 3221225626LL;
}
