/*
 * XREFs of PciFpbReleaseBusNumberRange @ 0x1C005CEA8
 * Callers:
 *     PciPreScanBus @ 0x1C0049D80 (PciPreScanBus.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D650 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C000E4C0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E840 (memset.c)
 *     PciFpbResourceDescriptorContainsRange @ 0x1C001AD20 (PciFpbResourceDescriptorContainsRange.c)
 *     PciFpbDestroyResourceDescriptor @ 0x1C005CC90 (PciFpbDestroyResourceDescriptor.c)
 *     PciFpbInitializeResourceDescriptor @ 0x1C005CE48 (PciFpbInitializeResourceDescriptor.c)
 *     PciFpbResourceDescriptorSetRange @ 0x1C005D154 (PciFpbResourceDescriptorSetRange.c)
 *     PciFpbpClearBusNumberDecodeUpstream @ 0x1C005D544 (PciFpbpClearBusNumberDecodeUpstream.c)
 *     PciFpbpCommitBusNumbers @ 0x1C005D644 (PciFpbpCommitBusNumbers.c)
 */

__int64 __fastcall PciFpbReleaseBusNumberRange(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v6; // r9
  unsigned int v7; // ebp
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-68h] BYREF
  _DWORD v11[14]; // [rsp+38h] [rbp-60h] BYREF

  memset(v11, 0, sizeof(v11));
  PciFpbInitializeResourceDescriptor(1, (__int64)v11);
  LOBYTE(v6) = 1;
  v7 = a2;
  PciFpbResourceDescriptorSetRange(v11, a2, a3, v6);
  v8 = *(_QWORD *)(a1 + 8);
  KeEnterCriticalRegion();
  KeWaitForSingleObject((PVOID)(v8 + 168), Executive, 0, 0, 0LL);
  KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 8) + 64LL), Executive, 0, 0, 0LL);
  if ( (*(_DWORD *)(a1 + 192) & 2) == 0 )
  {
    (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(a1 + 224))(*(_QWORD *)(a1 + 200), 1LL, &v10);
    if ( PciFpbResourceDescriptorContainsRange(v10, v7, a3) )
    {
      PciFpbpClearBusNumberDecodeUpstream(a1, v11, 0LL);
      PciFpbpCommitBusNumbers(*(_QWORD *)(a1 + 8));
    }
  }
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 64LL), 0, 0);
  KeSetEvent((PRKEVENT)(*(_QWORD *)(a1 + 8) + 168LL), 0, 0);
  KeLeaveCriticalRegion();
  return PciFpbDestroyResourceDescriptor(v11);
}
