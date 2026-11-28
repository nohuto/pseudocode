/*
 * XREFs of sub_1C000BBD0 @ 0x1C000BBD0
 * Callers:
 *     sub_1C0002314 @ 0x1C0002314 (sub_1C0002314.c)
 *     sub_1C0002998 @ 0x1C0002998 (sub_1C0002998.c)
 *     sub_1C00030A0 @ 0x1C00030A0 (sub_1C00030A0.c)
 *     sub_1C0015C14 @ 0x1C0015C14 (sub_1C0015C14.c)
 *     sub_1C0015E2C @ 0x1C0015E2C (sub_1C0015E2C.c)
 *     sub_1C00160C8 @ 0x1C00160C8 (sub_1C00160C8.c)
 *     sub_1C00177D0 @ 0x1C00177D0 (sub_1C00177D0.c)
 *     sub_1C0018298 @ 0x1C0018298 (sub_1C0018298.c)
 *     sub_1C0019AC0 @ 0x1C0019AC0 (sub_1C0019AC0.c)
 *     sub_1C001AF90 @ 0x1C001AF90 (sub_1C001AF90.c)
 *     sub_1C001B070 @ 0x1C001B070 (sub_1C001B070.c)
 *     sub_1C001B1B8 @ 0x1C001B1B8 (sub_1C001B1B8.c)
 *     sub_1C0023310 @ 0x1C0023310 (sub_1C0023310.c)
 *     sub_1C003F0C8 @ 0x1C003F0C8 (sub_1C003F0C8.c)
 *     sub_1C0040900 @ 0x1C0040900 (sub_1C0040900.c)
 *     sub_1C0041820 @ 0x1C0041820 (sub_1C0041820.c)
 *     sub_1C0043D10 @ 0x1C0043D10 (sub_1C0043D10.c)
 *     sub_1C0045D90 @ 0x1C0045D90 (sub_1C0045D90.c)
 *     sub_1C005E480 @ 0x1C005E480 (sub_1C005E480.c)
 *     sub_1C0068F90 @ 0x1C0068F90 (sub_1C0068F90.c)
 *     sub_1C0069150 @ 0x1C0069150 (sub_1C0069150.c)
 * Callees:
 *     sub_1C0005E5C @ 0x1C0005E5C (sub_1C0005E5C.c)
 *     sub_1C0019FE0 @ 0x1C0019FE0 (sub_1C0019FE0.c)
 */

char __fastcall sub_1C000BBD0(__int64 a1, int a2, int a3, int a4)
{
  __int64 v4; // rax
  __int64 v6; // rdi
  signed __int32 v7; // ecx
  char result; // al
  unsigned __int8 CurrentIrql; // cl

  v4 = *(_QWORD *)(a1 + 144);
  v6 = a2;
  if ( v4 && *(_BYTE *)(v4 + 12) == 2 )
    return 1;
  if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 && *((_WORD *)off_1C0034008 + 36) )
  {
    KeGetCurrentIrql();
    sub_1C0019FE0(*(_QWORD *)(a1 + 872), a2, a3, a4);
  }
  v7 = _InterlockedIncrement((volatile signed __int32 *)(a1 + 4 * v6 + 640));
  if ( !*(_QWORD *)(a1 + 848) )
  {
    if ( off_1C0034000 != (_UNKNOWN *)&off_1C0034000 )
    {
      LOBYTE(a2) = 4;
      sub_1C0005E5C(*(_QWORD *)(a1 + 872), a2, 5, 20, (__int64)&unk_1C0029AE0);
    }
    return 1;
  }
  if ( (_DWORD)v6 )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
  }
  else if ( v7 == 1 )
  {
    PoFxSetDeviceIdleTimeout(*(_QWORD *)(a1 + 848), -1LL);
  }
  if ( (*(_DWORD *)(a1 + 728) & 0x100LL) != 0 )
    return 1;
  result = 0;
  CurrentIrql = KeGetCurrentIrql();
  if ( (_DWORD)v6 )
  {
    if ( CurrentIrql < 2u )
    {
      KeWaitForSingleObject((PVOID)(a1 + 600), Executive, 0, 0, 0LL);
      return 1;
    }
  }
  else if ( !CurrentIrql )
  {
    PoFxActivateComponent(*(_QWORD *)(a1 + 848), 0LL, 1LL);
    PoFxIdleComponent(*(_QWORD *)(a1 + 848), 0LL, 2LL);
    return 1;
  }
  return result;
}
