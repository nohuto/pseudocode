/*
 * XREFs of PciReadRomImage @ 0x1C005EA3C
 * Callers:
 *     PciBusInterface_GetBusData @ 0x1C0001010 (PciBusInterface_GetBusData.c)
 *     PciReadDeviceSpace @ 0x1C001641C (PciReadDeviceSpace.c)
 * Callees:
 *     PciDeviceCallCritical @ 0x1C0002EFC (PciDeviceCallCritical.c)
 *     memmove @ 0x1C000C100 (memmove.c)
 *     PciAccessRom @ 0x1C001F490 (PciAccessRom.c)
 *     PciFindAddressForRom @ 0x1C005E85C (PciFindAddressForRom.c)
 *     PciRomTestWriteAccessToBuffer @ 0x1C005ECCC (PciRomTestWriteAccessToBuffer.c)
 *     PciTranslateRomAddress @ 0x1C005ECFC (PciTranslateRomAddress.c)
 */

__int64 __fastcall PciReadRomImage(ULONG_PTR a1, int a2, void *a3, int a4, unsigned int *a5)
{
  unsigned int *v5; // r13
  __int64 v7; // r15
  void *v8; // r12
  unsigned int v9; // eax
  __int64 result; // rax
  unsigned int v11; // r14d
  _QWORD *v12; // rbx
  __int64 v13; // rax
  int AddressForRom; // edi
  ULONGLONG v15; // rbx
  char *PoolWithTag; // rax
  char *v17; // rbx
  ULONGLONG v18; // [rsp+30h] [rbp-38h] BYREF
  char *v19; // [rsp+38h] [rbp-30h] BYREF
  unsigned int Size; // [rsp+40h] [rbp-28h]
  int Size_4; // [rsp+44h] [rbp-24h]
  void *v22; // [rsp+48h] [rbp-20h]
  int v23; // [rsp+50h] [rbp-18h]
  int v24; // [rsp+54h] [rbp-14h]
  char v25; // [rsp+58h] [rbp-10h]
  int v26; // [rsp+B0h] [rbp+48h] BYREF
  int v27; // [rsp+B8h] [rbp+50h]
  void *v28; // [rsp+C0h] [rbp+58h]
  int v29; // [rsp+C8h] [rbp+60h] BYREF

  v29 = a4;
  v28 = a3;
  v27 = a2;
  v5 = a5;
  v7 = 0LL;
  v8 = 0LL;
  v9 = *a5;
  *a5 = 0;
  if ( *(_BYTE *)(a1 + 44) )
    return 3221225488LL;
  if ( !*(_BYTE *)(a1 + 617) )
    return 0LL;
  v11 = *(_DWORD *)(a1 + 624);
  if ( !v9 )
  {
    *v5 = v11;
    return 3221225507LL;
  }
  if ( v11 >= v9 )
    v11 = v9;
  result = PciRomTestWriteAccessToBuffer(a3, v11);
  if ( (int)result >= 0 )
  {
    LOBYTE(a5) = *(_BYTE *)(a1 + 280);
    LOBYTE(v29) = -1;
    LOBYTE(v27) = (_BYTE)a5 != 3;
    v26 = 0;
    if ( (_BYTE)a5 == 3 )
    {
      v15 = *(_QWORD *)(a1 + 284);
    }
    else
    {
      v12 = *(_QWORD **)(a1 + 80);
      do
      {
        if ( !v12[79] )
        {
          v13 = v12[12];
          if ( !v13 || (*(_DWORD *)(v13 + 660) & 4) == 0 )
            return 3221225473LL;
          v12 = (_QWORD *)v12[7];
        }
        v7 = v12[79];
      }
      while ( !v7 );
      KeEnterCriticalRegion();
      KeWaitForSingleObject(*(PVOID *)(v7 + 8), Executive, 0, 0, 0LL);
      AddressForRom = PciFindAddressForRom((__int64)v12, a1, &v18, (unsigned __int8 *)&v29, &v26);
      if ( AddressForRom < 0 )
        goto LABEL_32;
      v15 = v18;
    }
    AddressForRom = PciTranslateRomAddress(a1, v15, &v18);
    if ( AddressForRom < 0 )
      goto LABEL_32;
    v8 = (void *)MmMapIoSpaceEx(v18, *(unsigned int *)(a1 + 624), 516LL);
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
        MmUnmapIoSpace(v8, *(unsigned int *)(a1 + 624));
      return (unsigned int)AddressForRom;
    }
    v25 = v27;
    v23 = v26;
    v24 = (unsigned __int8)v29;
    Size_4 = v15;
    v22 = v8;
    Size = v11;
    if ( (_BYTE)a5 == 3 )
    {
      v19 = (char *)v28;
      AddressForRom = PciAccessRom(a1, &v19);
    }
    else
    {
      PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, v11, 0x42696350u);
      v17 = PoolWithTag;
      if ( !PoolWithTag )
      {
        AddressForRom = -1073741670;
        goto LABEL_32;
      }
      v19 = PoolWithTag;
      AddressForRom = PciDeviceCallCritical(
                        a1,
                        (unsigned int (__fastcall *)(ULONG_PTR, ULONG_PTR))PciAccessRom,
                        (ULONG_PTR)&v19);
      if ( Size )
        memmove(v28, v17, Size);
      ExFreePoolWithTag(v17, 0x42696350u);
    }
    *v5 = Size;
    goto LABEL_32;
  }
  return result;
}
