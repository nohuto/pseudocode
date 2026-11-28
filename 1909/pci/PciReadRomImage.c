/*
 * XREFs of PciReadRomImage @ 0x1C0061020
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C0016740 (PciReadDeviceSpace.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C000CB10 (PciDeviceCallCritical.c)
 *     memmove @ 0x1C000E500 (memmove.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciAccessRom @ 0x1C001FCF0 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C0060E2C (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C00612D4 (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C0061304 (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(ULONG_PTR a1, __int64 a2, char *a3, int a4, unsigned int *a5)
{
  unsigned int *v7; // rcx
  __int64 v8; // r15
  void *v9; // r12
  unsigned int v10; // eax
  __int64 result; // rax
  unsigned int v12; // r14d
  char v13; // al
  unsigned __int8 v14; // r13
  _QWORD *v15; // rbx
  __int64 v16; // rax
  int AddressForRom; // edi
  ULONGLONG v18; // rbx
  char *PoolWithTag; // rax
  char *v20; // rbx
  int v21; // [rsp+30h] [rbp-48h] BYREF
  ULONGLONG v22; // [rsp+38h] [rbp-40h] BYREF
  __int64 v23; // [rsp+40h] [rbp-38h] BYREF
  char *v24[6]; // [rsp+48h] [rbp-30h] BYREF
  char v25; // [rsp+C0h] [rbp+48h]
  bool v26; // [rsp+C8h] [rbp+50h]
  int v28; // [rsp+D8h] [rbp+60h] BYREF

  v28 = a4;
  memset(v24, 0, 0x28uLL);
  v7 = a5;
  v8 = 0LL;
  v23 = 0LL;
  v9 = 0LL;
  v22 = 0LL;
  v10 = *a5;
  *a5 = 0;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 665) )
    return 0LL;
  v12 = *(_DWORD *)(a1 + 672);
  if ( !v10 )
  {
    *v7 = v12;
    return 3221225507LL;
  }
  if ( v12 >= v10 )
    v12 = v10;
  result = PciRomTestWriteAccessToBuffer(a3, v12);
  if ( (int)result >= 0 )
  {
    v13 = *(_BYTE *)(a1 + 328);
    v14 = -1;
    v25 = v13;
    LOBYTE(v28) = -1;
    v26 = v13 != 3;
    v21 = 0;
    if ( v13 == 3 )
    {
      v18 = *(_QWORD *)(a1 + 332);
    }
    else
    {
      v15 = *(_QWORD **)(a1 + 128);
      do
      {
        if ( !v15[85] )
        {
          v16 = v15[18];
          if ( !v16 || (*(_DWORD *)(v16 + 916) & 4) == 0 )
            return 3221225473LL;
          v15 = (_QWORD *)v15[13];
        }
        v8 = v15[85];
      }
      while ( !v8 );
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v8 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)v15, a1, &v22, (unsigned __int8 *)&v28, &v21);
      if ( AddressForRom < 0 )
        goto LABEL_32;
      v18 = v22;
      v14 = v28;
    }
    AddressForRom = PciTranslateRomAddress(a1, v18, &v23);
    if ( AddressForRom < 0 )
      goto LABEL_32;
    v9 = (void *)MmMapIoSpaceEx(v23, *(unsigned int *)(a1 + 672), 516LL);
    if ( !v9 )
    {
      AddressForRom = -1073741823;
LABEL_32:
      if ( v8 )
      {
        KeSetEvent(*(PRKEVENT *)(v8 + 8), 0, 0);
        KeLeaveCriticalRegion();
      }
      if ( v9 )
        MmUnmapIoSpace(v9, *(unsigned int *)(a1 + 672));
      return (unsigned int)AddressForRom;
    }
    LOBYTE(v24[4]) = v26;
    LODWORD(v24[3]) = v21;
    HIDWORD(v24[3]) = v14;
    v24[2] = (char *)v9;
    v24[1] = (char *)__PAIR64__(v18, v12);
    if ( v25 == 3 )
    {
      v24[0] = a3;
      AddressForRom = PciAccessRom(a1, v24);
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v12, 0x42696350u);
      v20 = PoolWithTag;
      if ( !PoolWithTag )
      {
        AddressForRom = -1073741670;
        goto LABEL_32;
      }
      v24[0] = PoolWithTag;
      AddressForRom = PciDeviceCallCritical(
                        a1,
                        (__int64 (__fastcall *)(ULONG_PTR, ULONG_PTR))PciAccessRom,
                        (ULONG_PTR)v24);
      if ( LODWORD(v24[1]) )
        memmove(a3, v20, LODWORD(v24[1]));
      ExFreePoolWithTag(v20, 0x42696350u);
    }
    *a5 = (unsigned int)v24[1];
    goto LABEL_32;
  }
  return result;
}
