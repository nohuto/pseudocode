/*
 * XREFs of IppUnAddressInterfaceUnderLock @ 0x1C0185DEC
 * Callers:
 *     IpFlcDeleteInterface @ 0x1C0175EC0 (IpFlcDeleteInterface.c)
 *     IppDadFailed @ 0x1C0184A74 (IppDadFailed.c)
 *     Ipv4pUnAddressInterface @ 0x1C01A3620 (Ipv4pUnAddressInterface.c)
 *     Ipv6pUnAddressInterface @ 0x1C01A8BE0 (Ipv6pUnAddressInterface.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00A628C (IppEnumerateAdaptiveTableEntry.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B2DC4 (IppRemoveLocalAddressUnderLock.c)
 *     IppRundownAddressPrimitive @ 0x1C00B2F2C (IppRundownAddressPrimitive.c)
 *     __security_check_cookie @ 0x1C00E2880 (__security_check_cookie.c)
 *     memset @ 0x1C00E5B80 (memset.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0185438 (IppGarbageCollectLoopbackAddressSet.c)
 */

void __fastcall IppUnAddressInterfaceUnderLock(__int64 a1)
{
  __int64 v2; // rcx
  void **v3; // rax
  void **v4; // rax
  void **v5; // rax
  ULONG v6[8]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *(_QWORD *)(a1 + 696);
  if ( v2 )
  {
    IppRundownAddressPrimitive(v2);
    *(_QWORD *)(a1 + 696) = 0LL;
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 616) )
  {
    v3 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 600), v6);
    IppRemoveLocalAddressUnderLock((__int64)(v3 - 9), 0);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 664) )
  {
    v4 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 648), v6);
    IppRemoveLocalAddressUnderLock((__int64)(v4 - 9), 0);
  }
  memset(v6, 0, sizeof(v6));
  while ( *(_DWORD *)(a1 + 640) )
  {
    v5 = IppEnumerateAdaptiveTableEntry((void **)(a1 + 624), v6);
    IppRemoveLocalAddressUnderLock((__int64)(v5 - 9), 0);
  }
  if ( *(char **)(*(_QWORD *)a1 + 40LL) == Ipv4Global && *(_DWORD *)(*(_QWORD *)(a1 + 40) + 20LL) == 24 )
    IppGarbageCollectLoopbackAddressSet(*(_QWORD *)a1);
}
