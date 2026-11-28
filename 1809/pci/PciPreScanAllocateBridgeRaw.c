/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C0046580
 * Callers:
 *     PciPreScanBus @ 0x1C00461C8 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C0046940 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDeviceFpbRaw @ 0x1C0006F6C (PciIsDeviceFpbRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007DB0 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C000803C (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C00080E4 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C00081B0 (PciIsDeviceSlotImplementedRaw.c)
 *     PciReadBusNumsRaw @ 0x1C0008240 (PciReadBusNumsRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C00082F8 (PciIsUnconfiguredBridge.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C0008404 (PciReadExpressDeviceTypeRaw.c)
 *     memset @ 0x1C000C440 (memset.c)
 *     PciWriteBusNumsRaw @ 0x1C00168B0 (PciWriteBusNumsRaw.c)
 *     PciInitializeResourceHint @ 0x1C0046854 (PciInitializeResourceHint.c)
 */

int *__fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        char a7,
        char *a8,
        __int64 a9,
        __int64 a10)
{
  int *result; // rax
  int *v14; // rdi
  __int64 v15; // r14
  char *PoolWithTag; // rbp
  char v17; // r12
  int v18; // r12d
  int v19; // r14d
  char v20; // r15
  unsigned int v21; // r14d
  int v22; // ecx
  char v23; // cl
  int CapOffsetRaw; // eax
  int v25; // r9d
  bool IsDeviceSlotImplementedRaw; // al
  int v27; // r9d
  __int64 v28; // r9
  bool IsDeviceFpbRaw; // al
  unsigned __int8 v30; // dl
  __int64 v31; // rcx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rax
  int v35; // ecx
  __int64 v36; // [rsp+20h] [rbp-58h]
  ULONG_PTR v37; // [rsp+28h] [rbp-50h]
  unsigned __int8 v38; // [rsp+30h] [rbp-48h] BYREF
  char v39; // [rsp+31h] [rbp-47h] BYREF
  char v40[14]; // [rsp+32h] [rbp-46h] BYREF

  result = (int *)ExAllocatePoolWithTag(PagedPool, 0xC0uLL, 0x42696350u);
  v14 = result;
  if ( result )
  {
    v15 = 0LL;
    if ( a2 )
      v15 = *(_QWORD *)(a2 + 104);
    PoolWithTag = 0LL;
    v17 = 1;
    if ( !a2 )
      PoolWithTag = a8;
    if ( PoolWithTag )
      v17 = 0;
    else
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xB8uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      memset(v14, 0, 0xC0uLL);
      if ( v17 )
      {
        PciInitializeResourceHint(v15, PoolWithTag, a5);
      }
      else
      {
        *(_QWORD *)(PoolWithTag + 68) = 0LL;
        *(_QWORD *)(PoolWithTag + 76) = 0LL;
        *((_DWORD *)PoolWithTag + 21) = 0;
        memset(PoolWithTag + 152, 0, 0x20uLL);
        if ( a7 )
        {
          *((_QWORD *)v14 + 18) = 0LL;
          *((_QWORD *)v14 + 19) = 0LL;
          if ( !PoolWithTag[88] )
          {
            v31 = *((_QWORD *)PoolWithTag + 12);
            if ( v31 )
            {
              v32 = v31 & ~(a9 - 1);
              *((_QWORD *)v14 + 14) = v32;
              if ( v32 )
                *((_QWORD *)v14 + 19) = v32 - 1;
            }
          }
          *((_QWORD *)v14 + 20) = 0LL;
          *((_BYTE *)v14 + 139) = 1;
          *((_QWORD *)v14 + 21) = 0LL;
          if ( !PoolWithTag[120] )
          {
            v33 = *((_QWORD *)PoolWithTag + 16);
            if ( v33 )
            {
              v34 = v33 & ~(a10 - 1);
              *((_QWORD *)v14 + 15) = v34;
              if ( v34 )
              {
                *((_BYTE *)v14 + 139) = 0;
                *((_QWORD *)v14 + 21) = v34 - 1;
              }
            }
          }
        }
        memset(PoolWithTag + 88, 0, 0x40uLL);
      }
      v18 = a3 << 8;
      v19 = a4;
      v20 = 0;
      v21 = v18 | v19;
      v40[0] = 0;
      v38 = 0;
      v39 = 0;
      if ( a2 )
      {
        if ( !PciIsUnconfiguredBridge(a1, v21, a5) )
        {
          v20 = 1;
          PciReadBusNumsRaw(a1, v21, a5, (__int64)v40, (__int64)&v38, (__int64)&v39);
          *((_BYTE *)v14 + 62) = a4;
          v14[17] = v21;
          v22 = v38;
          *((_BYTE *)v14 + 63) = v38;
          v14[18] = v18 | v22;
          *((_BYTE *)v14 + 64) = v39;
        }
      }
      else
      {
        v20 = 1;
      }
      v23 = a6;
      if ( !a6 )
      {
        CapOffsetRaw = PciFindCapOffsetRaw(a1, v21, a5, 16, v36, v37);
        v14[44] = CapOffsetRaw;
        v25 = CapOffsetRaw;
        if ( CapOffsetRaw )
        {
          PciReadExpressDeviceTypeRaw(a1, v21, a5, CapOffsetRaw, v14 + 23);
          v25 = v14[44];
        }
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v21, a5, v25);
        v27 = v14[44];
        *((_BYTE *)v14 + 180) = IsDeviceSlotImplementedRaw;
        *((_BYTE *)v14 + 181) = PciIsDeviceHotplugCapableRaw(a1, v21, a5, v27);
        *((_BYTE *)v14 + 183) = PciIsDeviceThunderboltRaw(a1, v21, a5);
        IsDeviceFpbRaw = PciIsDeviceFpbRaw(a1, v21, a5, v28);
        v23 = 0;
        *((_BYTE *)v14 + 184) = IsDeviceFpbRaw;
      }
      if ( a2 )
      {
        *((_QWORD *)v14 + 5) = a2;
        if ( v20 )
        {
          v30 = *((_BYTE *)v14 + 63);
        }
        else
        {
          v35 = *(unsigned __int8 *)(a2 + 63);
          *((_BYTE *)v14 + 62) = v35;
          v14[17] = v18 | v35;
          v30 = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
          v23 = a6;
          *((_BYTE *)v14 + 63) = v30;
          v14[18] = v18 | v30;
          *((_BYTE *)v14 + 64) = *(_BYTE *)(a2 + 77);
        }
        *((_BYTE *)v14 + 76) = v30 + 1;
        *((_BYTE *)v14 + 77) = *(_BYTE *)(a2 + 77);
      }
      *((_WORD *)v14 + 30) = a3;
      *((_BYTE *)v14 + 140) = a7;
      v14[13] = a5;
      *((_BYTE *)v14 + 128) = v23;
      *((_WORD *)v14 + 48) = 256;
      *((_BYTE *)v14 + 88) = 1;
      *((_BYTE *)v14 + 98) = 0;
      *((_QWORD *)v14 + 13) = PoolWithTag;
      *((_BYTE *)v14 + 129) = v20;
      *((_QWORD *)v14 + 4) = 0LL;
      *((_QWORD *)v14 + 3) = v14 + 4;
      *((_QWORD *)v14 + 2) = v14 + 4;
      v14[14] &= 0xFFFFFF00;
      *((_BYTE *)v14 + 48) = 1;
      if ( !v20 )
      {
        LOBYTE(v37) = *((_BYTE *)v14 + 64);
        LOBYTE(v36) = *((_BYTE *)v14 + 63);
        PciWriteBusNumsRaw(a1, v21, (unsigned int)v14[13], *((_BYTE *)v14 + 62), v36, v37);
      }
      return v14;
    }
    else
    {
      ExFreePoolWithTag(v14, 0x42696350u);
      return 0LL;
    }
  }
  return result;
}
