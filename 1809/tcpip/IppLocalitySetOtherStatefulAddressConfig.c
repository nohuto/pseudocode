/*
 * XREFs of IppLocalitySetOtherStatefulAddressConfig @ 0x1C00A799C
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

char __fastcall IppLocalitySetOtherStatefulAddressConfig(__int128 *a1)
{
  KIRQL v2; // di
  char v3; // bl
  char result; // al
  __int64 NetworkTableEntry; // r10
  bool v6; // zf
  int v7; // edx
  __int128 v8; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF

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
      *(_BYTE *)(NetworkTableEntry + 65) = 1;
      v6 = TcpipPowerSource == 0;
      *(_QWORD *)(NetworkTableEntry + 72) = MEMORY[0xFFFFF78000000014];
      *(_BYTE *)(NetworkTableEntry + 44) = 1;
      if ( v6 )
      {
        v7 = *(_DWORD *)(NetworkTableEntry + 40);
        v9 = *(_OWORD *)(NetworkTableEntry + 24);
        IppDeferNetworkStateUpdateProcessing(&v9, v7, 0LL, 1);
      }
    }
    if ( v3 )
      KeReleaseSpinLock(&qword_1C0207028, v2);
    return IppLocalityDereferenceGlobal();
  }
  return result;
}
