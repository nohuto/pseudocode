/*
 * XREFs of IppLocalitySetManagedAddressConfig @ 0x1C018884C
 * Callers:
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006B83C (Ipv6pHandleRouterAdvertisement.c)
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C00A5388 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C00A7CB4 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     RoReferenceEx @ 0x1C009A15C (RoReferenceEx.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C00A6F94 (IppDeferNetworkStateUpdateProcessing.c)
 *     IppLocalityDereferenceGlobal @ 0x1C00A7B44 (IppLocalityDereferenceGlobal.c)
 *     IppGetNetworkTableEntry @ 0x1C00A7C64 (IppGetNetworkTableEntry.c)
 */

char __fastcall IppLocalitySetManagedAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  PRTL_DYNAMIC_HASH_TABLE_ENTRY NetworkTableEntry; // r10
  bool v6; // zf
  int Signature; // edx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  LIST_ENTRY Linkage; // [rsp+30h] [rbp-18h] BYREF

  v2 = 0;
  v3 = 0;
  result = RoReferenceEx(&dword_1C0206FD0);
  if ( result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0207028),
          v8 = *a1,
          NetworkTableEntry = IppGetNetworkTableEntry(&v8),
          v3 = 1,
          NetworkTableEntry) )
    {
      LOBYTE(NetworkTableEntry[2].Signature) = 1;
      v6 = TcpipPowerSource == 0;
      NetworkTableEntry[3].Linkage.Flink = (_LIST_ENTRY *)MEMORY[0xFFFFF78000000014];
      BYTE4(NetworkTableEntry[1].Signature) = 1;
      if ( v6 )
      {
        Signature = NetworkTableEntry[1].Signature;
        Linkage = NetworkTableEntry[1].Linkage;
        IppDeferNetworkStateUpdateProcessing(&Linkage, Signature, 0LL, 1);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&qword_1C0207028, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
