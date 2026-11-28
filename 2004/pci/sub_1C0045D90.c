/*
 * XREFs of sub_1C0045D90 @ 0x1C0045D90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0003840 @ 0x1C0003840 (sub_1C0003840.c)
 *     sub_1C0005C00 @ 0x1C0005C00 (sub_1C0005C00.c)
 *     sub_1C0005F00 @ 0x1C0005F00 (sub_1C0005F00.c)
 *     sub_1C000BBD0 @ 0x1C000BBD0 (sub_1C000BBD0.c)
 *     _guard_dispatch_icall_nop @ 0x1C000F7E0 (_guard_dispatch_icall_nop.c)
 *     sub_1C000FAC0 @ 0x1C000FAC0 (sub_1C000FAC0.c)
 *     sub_1C00411E4 @ 0x1C00411E4 (sub_1C00411E4.c)
 *     sub_1C0046020 @ 0x1C0046020 (sub_1C0046020.c)
 *     sub_1C0046900 @ 0x1C0046900 (sub_1C0046900.c)
 *     sub_1C0046B40 @ 0x1C0046B40 (sub_1C0046B40.c)
 *     sub_1C00615F4 @ 0x1C00615F4 (sub_1C00615F4.c)
 */

__int64 __fastcall sub_1C0045D90(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx
  NTSTATUS v5; // esi
  int v6; // eax
  int v7; // eax
  int v8; // ecx
  __int64 v10; // rcx
  int v11; // r8d
  int v12; // r9d
  __int64 v13; // rcx
  __int16 v14; // [rsp+40h] [rbp-59h] BYREF
  int v15; // [rsp+42h] [rbp-57h]
  __int16 v16; // [rsp+46h] [rbp-53h]
  void *v17; // [rsp+48h] [rbp-51h]
  int v18; // [rsp+50h] [rbp-49h]
  int v19; // [rsp+54h] [rbp-45h]
  __m128 *v20; // [rsp+58h] [rbp-41h]
  __int64 v21; // [rsp+60h] [rbp-39h]
  __int128 v22; // [rsp+68h] [rbp-31h]
  __int128 v23; // [rsp+78h] [rbp-21h]
  __m128 v24; // [rsp+90h] [rbp-9h] BYREF
  void (__fastcall *v25)(unsigned __int64); // [rsp+A8h] [rbp+Fh]
  __int64 (__fastcall *v26)(unsigned __int64, char *); // [rsp+C0h] [rbp+27h]
  char v27; // [rsp+110h] [rbp+77h] BYREF
  HANDLE DeviceRegKey; // [rsp+118h] [rbp+7Fh] BYREF

  v27 = 0;
  DeviceRegKey = 0LL;
  v15 = 0;
  v16 = 0;
  v19 = 0;
  v22 = 0LL;
  v23 = 0LL;
  if ( (*(_QWORD *)(a3 + 1400) & 0x200000000LL) == 0 )
  {
    sub_1C00411E4(*(_DEVICE_OBJECT **)(a3 + 128));
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x200000000uLL);
  }
  if ( (unsigned int)sub_1C0046020(a3, L"SettleTimeRequired") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(*(_QWORD *)(a3 + 144) + 728LL), 0x800000uLL);
  if ( (unsigned int)sub_1C0046020(a3, L"IgnoreErrorsDuringPLDR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x800000000uLL);
  if ( (unsigned int)sub_1C0046020(a3, L"ForceSBR") == 2 )
    _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x40000000000uLL);
  sub_1C000FAC0(&v24, 0, 0x48uLL);
  v4 = *(_QWORD *)(a3 + 128);
  v17 = &unk_1C0029CD8;
  v14 = 2075;
  v20 = &v24;
  v18 = 65608;
  v21 = 0LL;
  v5 = sub_1C0046900(v4, &v14);
  if ( v5 >= 0 )
  {
    v5 = v26(v24.m128_u64[1], &v27);
    if ( v5 >= 0 && v27 )
      _InterlockedOr64((volatile signed __int64 *)(a3 + 1400), 0x20000000uLL);
    if ( v25 )
      v25(v24.m128_u64[1]);
  }
  if ( (dword_1C0034400 & 0x4000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 2;
  }
  else if ( (dword_1C0034400 & 0x2000) != 0 )
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  v6 = *(_DWORD *)(a3 + 1148);
  if ( v6 )
    goto LABEL_37;
  v7 = sub_1C0046020(a3, L"D3ColdSupported") - 2;
  if ( v7 )
  {
    if ( v7 == 1 )
      *(_DWORD *)(a3 + 1148) = 1;
  }
  else
  {
    *(_DWORD *)(a3 + 1148) = 3;
  }
  v8 = *(_DWORD *)(a3 + 1148);
  if ( !v8 )
  {
    v8 = 0;
    if ( (*(_QWORD *)(a3 + 1424) & 0x4000000000000LL) == 0
      && *(_BYTE *)(a3 + 48) == 1
      && (*(_QWORD *)(a3 + 1400) & 0x8000000000LL) != 0 )
    {
      *(_DWORD *)(a3 + 1148) = 3;
      v8 = 3;
    }
  }
  if ( v8 == 3 )
  {
    sub_1C0005C00(*(volatile signed __int32 **)(a3 + 144), 0);
    v6 = *(_DWORD *)(a3 + 1148);
LABEL_37:
    if ( v6 == 3 && *(_DWORD *)(a3 + 1096) != 1 )
    {
      PoSetPowerState(*(PDEVICE_OBJECT *)(a3 + 128), DevicePowerState, (POWER_STATE)1);
      sub_1C00615F4(a3, 1LL);
      *(_DWORD *)(a3 + 1096) = 1;
      v10 = *(_QWORD *)(a3 + 144);
      *(_QWORD *)(a3 + 1368) = MEMORY[0xFFFFF78000000008];
      sub_1C000BBD0(v10, 1, v11, v12);
    }
  }
  if ( *(_BYTE *)(a3 + 41) != 6 )
    return sub_1C0046B40(a3);
  if ( *(_BYTE *)(a3 + 42) == 4 )
  {
    v5 = IoOpenDeviceRegistryKey(*(PDEVICE_OBJECT *)(a3 + 128), 2u, 0x1F0000u, &DeviceRegKey);
    if ( v5 < 0 )
    {
      v13 = *(_QWORD *)(a3 + 144);
      if ( (*(_DWORD *)(v13 + 728) & 0x200000LL) == 0 )
      {
        if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
          sub_1C0005F00(
            *(_QWORD *)(v13 + 864),
            3u,
            2u,
            0xAu,
            (__int64)&unk_1C002C668,
            *(_DWORD *)(a3 + 32) & 0x1F,
            (*(_DWORD *)(a3 + 32) >> 5) & 7);
        sub_1C0003840(a3);
        sub_1C00615F4(a3, 4LL);
      }
    }
    else
    {
      ZwClose(DeviceRegKey);
    }
  }
  if ( *(_BYTE *)(a3 + 41) == 6 && !*(_BYTE *)(a3 + 42) )
    return (unsigned int)v5;
  else
    return sub_1C0046B40(a3);
}
