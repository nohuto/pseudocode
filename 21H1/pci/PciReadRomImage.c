/*
 * XREFs of PciReadRomImage @ 0x1C0067744
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C001A334 (PciReadDeviceSpace.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0005F1C (PciDeviceCallCritical.c)
 *     memmove @ 0x1C00116C0 (memmove.c)
 *     PciAccessRom @ 0x1C00252F0 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C0067548 (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C00679F8 (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C0067A28 (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(ULONG_PTR a1, __int64 a2, void *a3, int a4, unsigned int *a5)
{
  unsigned int *v6; // rcx
  __int64 v7; // r15
  void *v8; // r12
  unsigned int v9; // eax
  __int64 result; // rax
  unsigned int v11; // r14d
  char v12; // al
  unsigned __int8 v13; // r13
  _QWORD *v14; // rbx
  __int64 v15; // rax
  int AddressForRom; // edi
  ULONGLONG v17; // rbx
  PVOID PoolWithTag; // rax
  void *v19; // rbx
  int v20; // [rsp+30h] [rbp-48h] BYREF
  ULONGLONG v21; // [rsp+38h] [rbp-40h] BYREF
  __int64 v22; // [rsp+40h] [rbp-38h] BYREF
  size_t Size[2]; // [rsp+48h] [rbp-30h] BYREF
  __int128 v24; // [rsp+58h] [rbp-20h]
  __int64 v25; // [rsp+68h] [rbp-10h]
  char v26; // [rsp+C0h] [rbp+48h]
  bool v27; // [rsp+C8h] [rbp+50h]
  int v29; // [rsp+D8h] [rbp+60h] BYREF

  v29 = a4;
  v25 = 0LL;
  v6 = a5;
  *(_OWORD *)Size = 0LL;
  v22 = 0LL;
  v7 = 0LL;
  v8 = 0LL;
  v21 = 0LL;
  v9 = *a5;
  *a5 = 0;
  v24 = 0LL;
  if ( *(_BYTE *)(a1 + 48) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 681) )
    return 0LL;
  v11 = *(_DWORD *)(a1 + 688);
  if ( !v9 )
  {
    *v6 = v11;
    return 3221225507LL;
  }
  if ( v11 >= v9 )
    v11 = v9;
  result = PciRomTestWriteAccessToBuffer(a3, v11);
  if ( (int)result >= 0 )
  {
    v12 = *(_BYTE *)(a1 + 344);
    v13 = -1;
    v26 = v12;
    LOBYTE(v29) = -1;
    v27 = v12 != 3;
    v20 = 0;
    if ( v12 == 3 )
    {
      v17 = *(_QWORD *)(a1 + 348);
    }
    else
    {
      v14 = *(_QWORD **)(a1 + 144);
      do
      {
        if ( !v14[85] )
        {
          v15 = v14[18];
          if ( !v15 || (*(_DWORD *)(v15 + 916) & 4) == 0 )
            return 3221225473LL;
          v14 = (_QWORD *)v14[13];
        }
        v7 = v14[85];
      }
      while ( !v7 );
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v7 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)v14, a1, &v21, (unsigned __int8 *)&v29, &v20);
      if ( AddressForRom < 0 )
        goto LABEL_32;
      v17 = v21;
      v13 = v29;
    }
    AddressForRom = PciTranslateRomAddress(a1, v17, &v22);
    if ( AddressForRom < 0 )
      goto LABEL_32;
    v8 = (void *)MmMapIoSpaceEx(v22, *(unsigned int *)(a1 + 688), 516LL);
    if ( !v8 )
    {
      AddressForRom = -1073741823;
LABEL_32:
      if ( v7 )
      {
        KeSetEvent(*(PRKEVENT *)(v7 + 8), 0, 0);
        KeLeaveCriticalRegion();
      }
      if ( v8 )
        MmUnmapIoSpace(v8, *(unsigned int *)(a1 + 688));
      return (unsigned int)AddressForRom;
    }
    LOBYTE(v25) = v27;
    DWORD2(v24) = v20;
    HIDWORD(v24) = v13;
    *(_QWORD *)&v24 = v8;
    Size[1] = __PAIR64__(v17, v11);
    if ( v26 == 3 )
    {
      Size[0] = (size_t)a3;
      AddressForRom = PciAccessRom(a1, (char **)Size);
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v11, 0x42696350u);
      v19 = PoolWithTag;
      if ( !PoolWithTag )
      {
        AddressForRom = -1073741670;
        goto LABEL_32;
      }
      Size[0] = (size_t)PoolWithTag;
      AddressForRom = PciDeviceCallCritical(
                        a1,
                        (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciAccessRom,
                        (ULONG_PTR)Size);
      if ( LODWORD(Size[1]) )
        memmove(a3, v19, LODWORD(Size[1]));
      ExFreePoolWithTag(v19, 0x42696350u);
    }
    *a5 = Size[1];
    goto LABEL_32;
  }
  return result;
}
