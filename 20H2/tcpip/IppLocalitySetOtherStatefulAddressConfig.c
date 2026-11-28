/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C0095D14
 * Callers:
 *     IppUpdateInterfaceConfigurationFlags @ 0x1C0086998 (IppUpdateInterfaceConfigurationFlags.c)
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C008B404 (IppLocalityUpdateInterfaceAddressConfig.c)
 * Callees:
 *     IppLocalityDereferenceGlobal @ 0x1C007AE28 (IppLocalityDereferenceGlobal.c)
 *     RoReferenceEx @ 0x1C007B040 (RoReferenceEx.c)
 *     IppGetNetworkTableEntry @ 0x1C007B5D8 (IppGetNetworkTableEntry.c)
 *     IppDeferNetworkStateUpdateProcessing @ 0x1C0088628 (IppDeferNetworkStateUpdateProcessing.c)
 */

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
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
  result = RoReferenceEx(&dword_1C0208F50);
  if ( result )
  {
    if ( NetworkTableEntry
      || (v2 = KeAcquireSpinLockRaiseToDpc(&qword_1C0208FA8),
          v8 = *a1,
          NetworkTableEntry = IppGetNetworkTableEntry(&v8),
          v3 = 1,
          NetworkTableEntry) )
    {
      BYTE1(NetworkTableEntry[2].Signature) = 1;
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
      KeReleaseSpinLock(&qword_1C0208FA8, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
