/*
 * XREFs of PciCheckDevicePathBusMasterEnabled @ 0x1C0012EA0
 * Callers:
 *     PciEarlyRestoreSkipAllowed @ 0x1C00133D0 (PciEarlyRestoreSkipAllowed.c)
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0004610 (PciReadDeviceConfig.c)
 *     PciReadSlotConfig @ 0x1C0005900 (PciReadSlotConfig.c)
 */

char __fastcall PciCheckDevicePathBusMasterEnabled(__int64 a1)
{
  __int64 i; // rax
  __int64 *v3; // rbx
  char v5; // [rsp+48h] [rbp+10h] BYREF

  PciReadDeviceConfig(a1, &v5, 4u, 2u);
  if ( (v5 & 4) == 0 )
    return 0;
  for ( i = *(_QWORD *)(a1 + 80); ; i = *v3 )
  {
    v3 = (__int64 *)(i + 56);
    if ( !*(_QWORD *)(i + 56) )
      break;
    PciReadSlotConfig(*(_QWORD *)(**(_QWORD **)(i + 96) + 56LL), *(_DWORD *)(*(_QWORD *)(i + 96) + 8LL), &v5, 4u, 2u);
    if ( (v5 & 4) == 0 )
      return 0;
  }
  return 1;
}
