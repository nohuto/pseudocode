/*
 * XREFs of PciPreScanAllocateBridgeRaw @ 0x1C004B100
 * Callers:
 *     PciPreScanBus @ 0x1C0049D80 (PciPreScanBus.c)
 *     PciPreScanSubtree @ 0x1C004A2C0 (PciPreScanSubtree.c)
 * Callees:
 *     PciIsDeviceFpbRaw @ 0x1C0007ED8 (PciIsDeviceFpbRaw.c)
 *     PciFindCapOffsetRaw @ 0x1C0007FD0 (PciFindCapOffsetRaw.c)
 *     PciIsDeviceThunderboltRaw @ 0x1C0008158 (PciIsDeviceThunderboltRaw.c)
 *     PciIsDeviceHotplugCapableRaw @ 0x1C0008200 (PciIsDeviceHotplugCapableRaw.c)
 *     PciIsDeviceSlotImplementedRaw @ 0x1C00082D8 (PciIsDeviceSlotImplementedRaw.c)
 *     PciReadBusNumsRaw @ 0x1C000836C (PciReadBusNumsRaw.c)
 *     PciIsUnconfiguredBridge @ 0x1C0008424 (PciIsUnconfiguredBridge.c)
 *     PciReadExpressDeviceTypeRaw @ 0x1C0008588 (PciReadExpressDeviceTypeRaw.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciWriteBusNumsRaw @ 0x1C0016BF0 (PciWriteBusNumsRaw.c)
 *     PciInitializeResourceHint @ 0x1C004B468 (PciInitializeResourceHint.c)
 */

int *__fastcall PciPreScanAllocateBridgeRaw(
        __int64 a1,
        __int64 a2,
        unsigned __int16 a3,
        unsigned __int8 a4,
        unsigned int a5,
        char a6,
        char *a7)
{
  int *result; // rax
  int *v11; // rdi
  __int64 v12; // rbp
  char *PoolWithTag; // rsi
  char v14; // r15
  char v15; // r15
  int v16; // r12d
  unsigned int v17; // ebp
  char v18; // al
  int v19; // eax
  int CapOffsetRaw; // eax
  int v21; // r9d
  bool IsDeviceSlotImplementedRaw; // al
  int v23; // r9d
  char IsDeviceHotplugCapableRaw; // al
  __int64 v25; // r9
  unsigned __int8 v26; // dl
  int v27; // ecx
  PLARGE_INTEGER Timeout; // [rsp+20h] [rbp-58h]
  ULONG_PTR v29; // [rsp+28h] [rbp-50h]
  unsigned __int8 v30; // [rsp+30h] [rbp-48h] BYREF
  char v31; // [rsp+31h] [rbp-47h] BYREF
  char v32[14]; // [rsp+32h] [rbp-46h] BYREF

  result = (int *)ExAllocatePoolWithTag(PagedPool, 0x90uLL, 0x42696350u);
  v11 = result;
  if ( result )
  {
    v12 = 0LL;
    PoolWithTag = 0LL;
    if ( a2 )
    {
      v12 = *(_QWORD *)(a2 + 104);
      if ( v12 )
      {
        KeEnterCriticalRegion();
        KeWaitForSingleObject((PVOID)(v12 + 40), Executive, 0, 0, 0LL);
        PoolWithTag = *(char **)(v12 + 16);
        if ( PoolWithTag == (char *)(v12 + 16) )
        {
LABEL_7:
          PoolWithTag = 0LL;
        }
        else
        {
          while ( *((_DWORD *)PoolWithTag + 16) != a5 )
          {
            PoolWithTag = *(char **)PoolWithTag;
            if ( PoolWithTag == (char *)(v12 + 16) )
              goto LABEL_7;
          }
        }
        KeSetEvent((PRKEVENT)(v12 + 40), 0, 0);
        KeLeaveCriticalRegion();
      }
    }
    else
    {
      PoolWithTag = a7;
    }
    v14 = 1;
    if ( PoolWithTag )
      v14 = 0;
    else
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0xF8uLL, 0x42696350u);
    if ( PoolWithTag )
    {
      memset(v11, 0, 0x90uLL);
      if ( v14 )
      {
        PciInitializeResourceHint(v12, PoolWithTag, a5);
      }
      else
      {
        *(_QWORD *)(PoolWithTag + 68) = 0LL;
        *(_QWORD *)(PoolWithTag + 76) = 0LL;
        *((_DWORD *)PoolWithTag + 21) = 0;
        memset(PoolWithTag + 152, 0, 0x20uLL);
        memset(PoolWithTag + 88, 0, 0x40uLL);
      }
      v15 = 0;
      v16 = a3 << 8;
      v17 = v16 | a4;
      v32[0] = 0;
      v30 = 0;
      v31 = 0;
      if ( a2 )
      {
        v18 = *(_BYTE *)(a2 + 124);
        *((_BYTE *)v11 + 124) = v18;
        if ( !v18 && !PciIsUnconfiguredBridge(a1, v17, a5) )
        {
          v15 = 1;
          PciReadBusNumsRaw(a1, v17, a5, (__int64)v32, (__int64)&v30, (__int64)&v31);
          *((_BYTE *)v11 + 62) = a4;
          v11[17] = v17;
          v19 = v30;
          *((_BYTE *)v11 + 63) = v30;
          v11[18] = v16 | v19;
          *((_BYTE *)v11 + 64) = v31;
        }
      }
      else
      {
        v15 = 1;
      }
      if ( !a6 )
      {
        CapOffsetRaw = PciFindCapOffsetRaw(a1, v17, a5, 16, (__int16)Timeout, v29);
        v11[32] = CapOffsetRaw;
        v21 = CapOffsetRaw;
        if ( CapOffsetRaw )
        {
          PciReadExpressDeviceTypeRaw(a1, v17, a5, CapOffsetRaw, v11 + 23);
          v21 = v11[32];
        }
        IsDeviceSlotImplementedRaw = PciIsDeviceSlotImplementedRaw(a1, v17, a5, v21);
        v23 = v11[32];
        *((_BYTE *)v11 + 132) = IsDeviceSlotImplementedRaw;
        IsDeviceHotplugCapableRaw = PciIsDeviceHotplugCapableRaw(a1, v17, a5, v23);
        *((_BYTE *)v11 + 133) = IsDeviceHotplugCapableRaw;
        PoolWithTag[70] = IsDeviceHotplugCapableRaw;
        if ( v11[32] && v11[23] == 5 )
          PoolWithTag[70] = 1;
        *((_BYTE *)v11 + 135) = PciIsDeviceThunderboltRaw(a1, v17, a5);
        *((_BYTE *)v11 + 136) = PciIsDeviceFpbRaw(a1, v17, a5, v25);
      }
      if ( a2 )
      {
        *((_QWORD *)v11 + 5) = a2;
        if ( v15 )
        {
          v26 = *((_BYTE *)v11 + 63);
        }
        else
        {
          v27 = *(unsigned __int8 *)(a2 + 63);
          *((_BYTE *)v11 + 62) = v27;
          v11[17] = v16 | v27;
          v26 = *(_BYTE *)(a2 + 76) - 1 + *(_BYTE *)(a2 + 97);
          *((_BYTE *)v11 + 63) = v26;
          v11[18] = v16 | v26;
          *((_BYTE *)v11 + 64) = *(_BYTE *)(a2 + 77);
        }
        *((_BYTE *)v11 + 76) = v26 + 1;
        *((_BYTE *)v11 + 77) = *(_BYTE *)(a2 + 77);
      }
      *((_WORD *)v11 + 30) = a3;
      v11[13] = a5;
      *((_BYTE *)v11 + 112) = a6;
      *((_WORD *)v11 + 48) = 256;
      *((_BYTE *)v11 + 88) = 1;
      *((_BYTE *)v11 + 98) = 0;
      *((_QWORD *)v11 + 13) = PoolWithTag;
      *((_BYTE *)v11 + 113) = v15;
      *((_QWORD *)v11 + 4) = 0LL;
      *((_QWORD *)v11 + 3) = v11 + 4;
      *((_QWORD *)v11 + 2) = v11 + 4;
      v11[14] &= 0xFFFFFF00;
      *((_BYTE *)v11 + 48) = 1;
      if ( !v15 )
      {
        LOBYTE(v29) = *((_BYTE *)v11 + 64);
        LOBYTE(Timeout) = *((_BYTE *)v11 + 63);
        PciWriteBusNumsRaw(a1, v17, (unsigned int)v11[13], *((_BYTE *)v11 + 62), Timeout, v29);
      }
      return v11;
    }
    else
    {
      ExFreePoolWithTag(v11, 0x42696350u);
      return 0LL;
    }
  }
  return result;
}
