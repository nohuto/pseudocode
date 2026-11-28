/*
 * XREFs of PciCheckDevicePathBusMasterEnabled @ 0x1C0013130
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C0013910 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     PciReadSlotConfig @ 0x1C0002770 (PciReadSlotConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005140 (PciReadDeviceConfig.c)
 */

char __fastcall PciCheckDevicePathBusMasterEnabled(__int64 a1)
{
  __int64 i; // rax
  __int64 *v3; // rbx
  char v5; // [rsp+48h] [rbp+10h] BYREF

  PciReadDeviceConfig(a1, &v5, 4u, 2u);
  if ( (v5 & 4) == 0 )
    return 0;
  for ( i = *(_QWORD *)(a1 + 128); ; i = *v3 )
  {
    v3 = (__int64 *)(i + 104);
    if ( !*(_QWORD *)(i + 104) )
      break;
    PciReadSlotConfig(*(_QWORD *)(**(_QWORD **)(i + 144) + 104LL), *(_DWORD *)(*(_QWORD *)(i + 144) + 8LL), &v5, 4u, 2u);
    if ( (v5 & 4) == 0 )
      return 0;
  }
  return 1;
}
