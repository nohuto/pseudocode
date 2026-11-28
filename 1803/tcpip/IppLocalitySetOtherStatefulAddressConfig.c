/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C0087684
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C003F284 (Ipv6pHandleRouterAdvertisement.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C007CE20 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C007F024 (IppUpdateInterfaceConfigurationFlags.c)
 * Callees:
 *     RoReferenceEx @ 0x1C0030750 (RoReferenceEx.c)
 *     IppLocalityDereferenceGlobal @ 0x1C008C74C (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C008C91C (IppGetNetworkTableEntry.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C008D658 (IppDeferNetworkStateUpdateProcessing.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  __int64 NetworkTableEntry; // r10
  bool v6; // zf
  __int64 v7; // rdx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C01E9F90);
  if ( result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E9FE8),
          v8 = *a1,
          NetworkTableEntry = IppGetNetworkTableEntry(&v8),
          v3 = 1,
          NetworkTableEntry) )
    {
      *(_BYTE *)(NetworkTableEntry + 65) = 1;
      v6 = TcpipPowerSource == 0;
      *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( v6 )
      {
        v7 = *(unsigned int *)(NetworkTableEntry + 40);
        v9 = *(_OWORD *)(NetworkTableEntry + 24);
        IppDeferNetworkStateUpdateProcessing(&v9, v7, 0LL, 1LL);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&qword_1C01E9FE8, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
