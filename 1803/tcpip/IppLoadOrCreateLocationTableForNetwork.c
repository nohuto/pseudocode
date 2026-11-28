/*
 * XREFs of IppLoadOrCreateLocationTableForNetwork @ 0x1C007CD70
 * Callers:
 *     IppUpdateNetworkStateWorker @ 0x1C008C6B0 (IppUpdateNetworkStateWorker.c)
 *     IpSetAllLocalityPrivateParameters @ 0x1C01614B0 (IpSetAllLocalityPrivateParameters.c)
 * Callees:
 *     IppLocalityUpdateInterfaceAddressConfig @ 0x1C007CE20 (IppLocalityUpdateInterfaceAddressConfig.c)
 *     IppGetNetworkTableEntry @ 0x1C008C91C (IppGetNetworkTableEntry.c)
 *     IppAddNetworkTableEntry @ 0x1C016151C (IppAddNetworkTableEntry.c)
 */

void __fastcall IppLoadOrCreateLocationTableForNetwork(__int128 *a1, unsigned int a2, __int64 a3)
{
  KIRQL v6; // bp
  __int64 NetworkTableEntry; // rax
  __int64 v8; // rcx
  bool v9; // zf
  __int128 v10; // [rsp+20h] [rbp-28h] BYREF
  __int128 v11; // [rsp+30h] [rbp-18h] BYREF

  v6 = KeAcquireSpinLockRaiseToDpc(&qword_1C01E9FE8);
  v10 = *a1;
  NetworkTableEntry = IppGetNetworkTableEntry(&v10);
  v8 = NetworkTableEntry;
  if ( !NetworkTableEntry )
  {
    v11 = *a1;
    v8 = IppAddNetworkTableEntry(&v11, a2);
    if ( !v8 )
      goto LABEL_8;
    *(_QWORD *)(v8 + 48) = MEMORY[0xFFFFF78000000014];
    if ( !a3 )
      goto LABEL_8;
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(NetworkTableEntry + 40) != a2 )
    *(_DWORD *)(NetworkTableEntry + 40) = a2;
  *(_QWORD *)(NetworkTableEntry + 48) = MEMORY[0xFFFFF78000000014];
  *(_BYTE *)(NetworkTableEntry + 44) = 1;
  if ( a3 )
  {
    v9 = *(_QWORD *)(*(_QWORD *)a3 + 40LL) == (_QWORD)&Ipv6Global;
LABEL_6:
    if ( v9 )
      IppLocalityUpdateInterfaceAddressConfig(v8, a3);
  }
LABEL_8:
  KeReleaseSpinLock(&qword_1C01E9FE8, v6);
}
